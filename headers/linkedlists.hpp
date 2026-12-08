#ifndef LINKEDLISTS_HPP
#define LINKEDLISTS_HPP

namespace std {
    struct Linkl {
        /* General data idk what to put in here */
        long double data_d; 
        /* sub-linked list */
        Linkl* Sublnk; 
    };

    void attachSub(Linkl* ParentLink, long double NewData_d) {
        /* Allocates and creates a new linked list struct,
            and sets it to the parent linked list sub-linked list */
        ParentLink->Sublnk = new Linkl{NewData_d, nullptr};
    }
    
    void detachSub(Linkl* SubLink) {
        /* Sets the sublink to a null pointer which gets rid of the data! (ish) */
        SubLink = nullptr; 
    }
};

#endif
