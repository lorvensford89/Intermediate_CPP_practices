#include <iostream>
#include <ostream>
#include <string>
#include <vector>
#include <algorithm>

class Vehicule {

    protected:
        std::string m_brand;
        int m_price;

    public:
        Vehicule() : m_brand("FORD"), m_price(890000) {}
        Vehicule(const std::string &brand, int price)
            : m_brand(brand), m_price(price) {}
        virtual ~Vehicule() {}

        virtual int nbWheel() const = 0;
        // This is a pure method which make the 'Vehicule' class abstract( We can't create objects from it)

        virtual void displayVehicule(std::ostream &out) const {
            out << "This is a Vehicule.";
        }
};

std::ostream &operator<<(std::ostream &out, Vehicule const& vehicule) {
  vehicule.displayVehicule(out);
  return out;
}


class Car : public Vehicule {

    private:
      int m_doors;

    public:
      Car() : Vehicule(), m_doors(4) {}
      Car(const std::string &name, int price, int doors)
          : Vehicule(name, price), m_doors(doors) {}
      virtual ~Car() {}

      int nbWheel() const override { return 4; }

      void displayVehicule(std::ostream &out) const override {
        out << "This is a Car."
            << "\nNumber of wheels: " << nbWheel()
            << "\nBrand: " << m_brand << "\nPrice: $ " << m_price 
            << "\nDoors: " << m_doors;
      }
};



class Moto : public Vehicule {

    private:
      double m_speed;

    public:
      Moto() : Vehicule(), m_speed(234.55) {}
      Moto(const std::string &name, int price, double speed)
          : Vehicule(name, price), m_speed(speed) {}
      virtual ~Moto() {}

      int nbWheel() const override { return 2; }

      void displayVehicule(std::ostream &out) const override {
        out << "\nThis is a Moto."
            << "\nNumber of wheels: " << nbWheel()
            << "\nBrand: " << m_brand << "\nPrice: $ " << m_price 
            << "\nSpeed: " << m_speed << " km/h";
      }
};




class Truck : public Vehicule {

    private:
      int m_frabricationYear;

    public:
      Truck() : Vehicule(), m_frabricationYear(2021) {}
      Truck(const std::string &name, int price, int fabricationYear)
          : Vehicule(name, price), m_frabricationYear(fabricationYear) {}

      int nbWheel() const override { return 8; }
      
      void displayVehicule(std::ostream &out) const override {
        out << "This is a Truck."
            << "\nNumber of wheels: " << nbWheel()
            << "\nBrand: " << m_brand << "\nPrice: $ " << m_price 
            << "\nFrabrication year: " << m_frabricationYear;
      }
};





class Garage {

  private:
    std::vector<Vehicule *> m_vehicules;

  public:
    Garage(const std::vector<Vehicule *>& vehicules) : m_vehicules(vehicules) {}
    ~Garage() {
      for (const auto *vehicules : m_vehicules)
        delete vehicules;
    }

    // Methods that can change the private variable('m_vehicules' vector)
    void addVehicules(Vehicule *vehicules) { m_vehicules.push_back(vehicules); }

    void removeVehicule(Vehicule *vehicule) {
        auto it = std::remove(m_vehicules.begin(), m_vehicules.end(), vehicule);
        
        for (auto i = it; i != m_vehicules.end(); ++i)
          delete *i;

        m_vehicules.erase(it, m_vehicules.end());
    }

    void displaygarageItems(std::ostream &out) const {
      for (const auto &vehicules : m_vehicules)
        out << *vehicules << std::endl << std::endl;
    }
};

std::ostream &operator<<(std::ostream &out, Garage const &garage) {
  garage.displaygarageItems(out);
  return out;
}


void presentation(Vehicule const &vehicule);

int main() {

  //Vehicule *v1(nullptr);
  //v1 = new Car("Toyota", 4500000, 4);
  //std::cout << *v1 << std::endl;
  //delete v1;

  // std::vector<Vehicule *> vehicules;

  std::vector<Vehicule*> listVehicules;

  listVehicules.push_back(new Car("Toyota", 200000, 4));
  listVehicules.push_back(new Car("Honda", 200500, 2));
  listVehicules.push_back(new Moto("Yamaha", 15000, 180.0));
  listVehicules.push_back(new Truck("Nissan", 50000, 2022));

  Garage garage(listVehicules);

  garage.removeVehicule(listVehicules[1]); // undefined behavior - unique pointer is need

 


  //Garage garage(vehicules);
  //garage.removeVehicule(vehicules[1]);

  
  std::cout << garage << std::endl;

  

  
  // Car c;


  //presentation(*v);
  //std::cout << *v << std::endl;
  // presentation(c);

  //delete v;

  return 0;

}


void presentation(Vehicule const& vehicule) {
  std::cout << vehicule << std::endl;
}


