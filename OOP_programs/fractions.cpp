#include <iostream>


class Fraction {
    private:
        int m_numerator;
        int m_denominator;

    public:
        Fraction(int num, int den) : m_numerator(num), m_denominator(den) {}
        Fraction(int num) : m_numerator(num), m_denominator(1) {}
        Fraction() : m_numerator(0), m_denominator(1) {}


        Fraction &operator*=(Fraction const &autre) {
          m_numerator *= autre.m_numerator;
          m_denominator *= autre.m_denominator;

          return *this;
        }

        void print(std::ostream &out) const {
          if (m_denominator == 0)
            out << m_numerator;
          else
            out << m_numerator << " / " << m_numerator;
        }

        bool isEqual(Fraction const &other) const {
          return (m_numerator == other.m_numerator && m_denominator == other.m_denominator);
        }
};


std::ostream &operator<<(std::ostream &out, Fraction const &fraction) {
  fraction.print(out);
  return out;
}

Fraction operator*(Fraction const &a, Fraction const &b) {
  Fraction copy(a);
  copy *= b;

  return copy;
}

Fraction operator==(Fraction const &a, Fraction const &b) {
  return a.isEqual(b);
}


int main() {


  return 0;
}
