#include <iostream>


class Time {

    private:
        int m_hours;
        int m_minutes;
        int m_seconds;

    public:
        Time(int hours, int minutes, int seconds) : m_hours(hours), m_minutes(minutes), m_seconds(seconds) {}

        Time &operator+=(Time const &time2) {
          m_seconds += time2.m_seconds;
          m_minutes += m_seconds / 60;
          m_seconds %= 60;

          m_minutes += time2.m_minutes;
          m_hours += m_minutes / 60;
          m_minutes %= 60;

          m_hours += time2.m_hours;
          

          return *this;
        }

        void print(std::ostream &out) const { out << m_hours << "h" << m_minutes << "m" << m_seconds << "s"; }
};



Time operator+(Time const &a, Time const &b) {
    Time copy(a);
    copy += b;
  
    return copy;
  }

std::ostream &operator<<(std::ostream &out, Time const &time) {
  time.print(out);
  return out;
}


int main() {

  Time t1(45, 57, 33);
  Time t2(45, 55, 45);

  std::cout << t1 << std::endl;
  std::cout << t2 << std::endl;

  Time result = t1 + t2;
  std::cout << result << std::endl;

  t1 += t2;
  std::cout << t1 << std::endl;

  return 0;
}
