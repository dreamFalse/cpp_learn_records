#include<iostream> 
#include<vector> 

class Object {
public:
    Object() {
        std::cout<< "building this Object! " << std::endl; 
    }

    // Object(const Object& object) = delete; 

    virtual ~Object() {
        std::cout << "destruct this object! " << std::endl; 
    }
};

void f(const Object obj) {} 

int main() {
    Object obj{}; 

    // function calling
    f(obj);

    // vector
    std::vector<Object> v; 
    v.push_back(obj);   
}