#include <iostream>
#include <string>


class Arm {

private:
  std::string m_name;
  int m_damage;

public:
  Arm() : m_name("Red Sword"), m_damage(20) {}
  Arm(const std::string &name) : m_name(name), m_damage(20) {}
  Arm(const std::string &name, int damage) : m_name(name), m_damage(damage) {}

  void changeArm(const std::string &name, int damage) {
    m_name = name;
    m_damage = damage;
  }

  int getDamage() const { return m_damage; }
  void printArm(std::ostream &out) const {
    out << "\nArm - Name: " << m_name << ", Damage: " << getDamage();
  }
};

std::ostream &operator<<(std::ostream &out, Arm const &arm) {
  arm.printArm(out);
  return out;
}


class Character {

private:
  std::string m_name;
  int m_health;
  int m_strength;

  Arm *m_arm;   // m_arm is not an object, it is pointer

public:
  Character() : m_name("EL"), m_health(100), m_strength(100), m_arm(nullptr) {
    m_arm = new Arm("Black hole", 15);
  }

  Character(const std::string &name)
      : m_name(name), m_health(100), m_strength(100), m_arm(nullptr) {
    m_arm = new Arm("Red knife", 18);
  }

  Character(const std::string &name, const std::string &armName, int armDamage)
      : m_name(name), m_health(85), m_strength(88), m_arm(nullptr) {
    m_arm = new Arm(armName, armDamage);
  }
                                        // new : allocate memory 
  ~Character() { delete m_arm; }        // delete : free allocated memory - memory refers to address

  // Copy constructor
  Character(Character const &copy)
      : m_name(copy.m_name), m_health(copy.m_health), m_strength(copy.m_strength), m_arm(nullptr) {
        m_arm = new Arm(*(copy.m_arm));
  }

  // Copy assignment operator
  Character &operator=(Character const &other) {
    if (this != &other) {
      m_name = other.m_name;
      m_health = other.m_health;
      m_strength = other.m_strength;

      delete m_arm;                     // delete any 'm_arm' pointer before copying
      m_arm = new Arm(*(other.m_arm));
      // deep copy of 'm_arm' - the copy constructor is called here
      // the copy constructor is important because it allows the deep copy of the pointer
    }
    return *this;   // returning the value of the pointer(the copied object)
  }


  void damageReceived(int damage) { m_health -= damage; if (m_health < 0) m_health = 0; }
  void attack(Character &target) { target.damageReceived(m_arm->getDamage()); }
  void heal(int amountPotion) { m_health += amountPotion; if (m_health > 100) m_health = 100; }
  void changeWeapon(const std::string &newName, int newDamage) {
    m_arm->changeArm(newName, newDamage);
  }
  bool isAlive() const { return m_health > 0; }
  void printStatus(std::ostream &out) const {
    out << "\nCharacter: " << m_name
        << "\nHealth: " << m_health
        << "\nStrength: " << m_strength << *m_arm;
  }
};

std::ostream &operator<<(std::ostream &out, Character const &character) {
  character.printStatus(out);
  return out;
}


int main() {

  Character El;
  std::cout << El << std::endl;

  Character Bane = El;
  std::cout << Bane << std::endl;

  Character *Mark(nullptr);
  Mark = new Character("Mark");
  std::cout << *Mark << std::endl;

  delete Mark;

  Character *c1 = new Character("John", "Knife", 10);
  Character *c2 = new Character(*c1);   // Use copy constructor

  
  std::cout << *c2 << std::endl;

  delete c1;
  delete c2;

  

  return 0;
}
