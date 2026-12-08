class rational
{
private:
    long long nom;
    unsigned long long denom;

public:
    rational() : nom(0), denom(1)
    {
    }

public:
    rational(long long n, unsigned long long d) : nom(n), denom(d) {}

public:
    rational(long long n) : nom(n), denom(1) {}

    void print_rational();
};

void rational::print_rational()
{
    std::cout << nom << "/" << denom << std::endl;
}