#include <iostream>
#include <string>


class Arm {
  
    private:
        std::string m_name;
        int m_damage;

    public:
        Arm() : m_name("Black Sword"), m_damage(20) {}
        Arm(const std::string &name, int damage) : m_name(name), m_damage(damage) {}

        void setarmName(const std::string &name) { m_name = name; }
        std::string getarmName() const { return m_name; }
        void setarmDamage(int damage) { m_damage = damage; }
        int getDamage() const { return m_damage; }


        void printArm(std::ostream &out) const {
          out << "\nArm - Name: " << getarmName() << ", Damage: " << getDamage(); }
};

std::ostream &operator<<(std::ostream &out, Arm const &arm) {
  arm.printArm(out);
  return out;
}


class Character {

    protected:
        std::string m_name;
        int m_health;
        Arm *m_arm;

    public:
        Character()
            : m_name("John"), m_health(100), m_arm(nullptr) { m_arm = new Arm(); }
        Character(const std::string &name, const std::string &armName, int armDamage)
            : m_name(name), m_health(100), m_arm(nullptr) { m_arm = new Arm(armName, armDamage); }

       
        virtual ~Character() { delete m_arm; }

        Character(Character const &copy)
            : m_name(copy.m_name), m_health(copy.m_health), m_arm(nullptr) { m_arm = new Arm(*(copy.m_arm)); }

        Character &operator=(Character const &other) {
            if (this != &other) {
            delete m_arm;

            m_name = other.m_name;
            m_health = other.m_health;
            m_arm = new Arm(*(other.m_arm));
            }
            return *this;
        }

        virtual void setName(const std::string &name) { m_name = name; }
        virtual std::string getName() const { return m_name; }
        virtual void setHealth(int health) { m_health = health; }
        virtual int getHealth() const { return m_health; }
        void damageReceived(int damage) { m_health -= damage; if(m_health < 0) m_health = 0; }
        void heal(int amountPotion) { m_health += amountPotion; if(m_health > 100) m_health = 100; }
        virtual void changeArm(const std::string &name, int damage) {
            m_arm->setarmName(name); m_arm->setarmDamage(damage); }
        bool isAlive() const { return m_health > 0; }
        virtual void printStatus(std::ostream &out) const {
            out << "\nCharacter : " << getName()
                << "\nHealth: " << getHealth() << *m_arm;
        }
};

std::ostream &operator<<(std::ostream &out, Character const &character) {
  character.printStatus(out);
  return out;
}


class Warrior : public Character {
  
    private:
        int m_strength;

    public:
        Warrior() : Character(), m_strength(99) {}
        Warrior(const std::string &name, const std::string &armName, int armDamage) 
            : Character(name, armName, armDamage), m_strength(99) {}
        virtual ~Warrior() { }

        void attack(Character &target) { target.damageReceived(m_arm->getDamage()); }
        void setStrength(int strength) { m_strength = strength; }
        int getStrength() const { return m_strength; }
    
        virtual void printStatus(std::ostream &out) const {
            out << "\nWarrior: " << getName()
                << "\nHealth: " << getHealth()
                << "\nStrength: " << getStrength() << *m_arm;
    }
};

std::ostream &operator<<(std::ostream &out, Warrior const &warrior) {
  warrior.printStatus(out);
  return out;
}

class Mage : public Character {
  
    private:
        int m_mana;

    public:
        Mage() : Character(), m_mana(98) {}
        Mage(const std::string &name, const std::string &armName, int armDamage)
            : Character(name, armName, armDamage), m_mana(97) {}
        virtual ~Mage() { }

        void attack(Character &target) { target.damageReceived(m_arm->getDamage()); }
    
        void setMana(int mana) { m_mana = mana; }
        int getMana() const { return m_mana; }
     
        virtual void printStatus(std::ostream &out) const {
            out << "\nMage: " << getName()
                << "\nHealth: " << getHealth()
                << "\nMana: " << getMana() << *m_arm;
    }
};

std::ostream &operator<<(std::ostream &out, Mage const &mage) {
    mage.printStatus(out);
    return out;
}

void presentation(Character const &character) {
  std::cout << character << std::endl;
}


  int main() {


    /*
    Warrior w;
    Mage m;

    presentation(w);
    presentation(m);
    */
    
    Warrior *w(nullptr);
    w = new Warrior();
    w->setName("Mark");
    w->setHealth(90);
    w->setStrength(89);
    w->changeArm("Knife", 12);


    Mage *m(nullptr);
    m = new Mage();
    m->setName("Louis");
    m->setHealth(77);
    m->setMana(59);
  

    std::cout << *w << std::endl;
    std::cout << *m << std::endl;

    delete w;
    delete m;

  
   


  

  return 0;
}





