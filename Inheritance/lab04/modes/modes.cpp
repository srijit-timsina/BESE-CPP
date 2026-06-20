class Base {
public:
    int pubData;
protected:
    int protData;
private:
    int privData;
};

// Public mode
class DerivedPublic : public Base {
    // pubData becomes public here
    // protData becomes protected here
    // privData is inaccessible
};

// Protected mode
class DerivedProtected : protected Base {
    // pubData becomes protected here
    // protData becomes protected here
    // privData is inaccessible
};

// Private mode (default for classes)
class DerivedPrivate : private Base {
    // pubData becomes private here
    // protData becomes private here
    // privData is inaccessible
};
