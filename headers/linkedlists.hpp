#ifndef LINKEDLISTS_HPP
#define LINKEDLISTS_HPP

namespace std {
    struct Linkl {
        /* General data idk what to put in here */
        double data_d; 
        unsigned char data_c;
        /* sub-linked list */
        Linkl* Sublnk; 
    };

    void attachSub(Linkl* ParentLink, double NewData_d, unsigned char NewData_c) {
        /* Allocates and creates a new linked list struct,
            and sets it to the parent linked list sub-linked list */
        ParentLink->Sublnk = new Linkl{NewData_d, NewData_c, nullptr};
    }
    
    void detachSub(Linkl* SubLink) {
        /* Sets the sublink to a null pointer which gets rid of the data! (ish) */
        SubLink = nullptr; 
    }
};

#endif