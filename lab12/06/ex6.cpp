class rational {
private:
    long long nom;
    unsigned long long denom;

public:
    rational() : nom(0), denom(1) {}  
    rational(long long v) : nom(v), denom(1) {} 
    rational(long long n, unsigned long long d)
        : nom(n), denom(d) {}

    long long numerator() const { return nom; }
    unsigned long long denominator() const { return denom; }
};