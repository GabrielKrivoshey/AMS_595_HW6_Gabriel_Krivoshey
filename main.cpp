#include <iostream>
#include <vector>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.

// Printing a Vector
void print_vector(std::vector<int> v) {
    if (v.size() == 0) { // if vector is of no size it should print an empty line
        std::cout << "\n";
    }
    else {
        //if not empty
        for (int i = 0; i < v.size(); i++) {
            std::cout << v[i] << " "; //prints the value of v[i] and a space
        }
    }
}
// functions
// If Prime
bool isprime(int n) {
    bool result = true; //solves the number 2 case, becuase if th enumber never enteres the for loop it is prime
    if (n < 2) {
        result = false; // 1 is not a prime number and behavor diffuers from other not prime numbers
    }
    else {
        for (int i = 2; i < n; i++) {
            // iterates till i is greater than n, checks every number greater than 1 and till that number
            if (n % i == 0) { // if i evenly divdes into n it can't be prime
                result = false; // n is not prime
                break;
            }
            result = true; // no number divdes it but 1 it must be prime
        }



    }
    return result;
}
    // if prime test cases
    void test_isprime(){
        std::cout << std::boolalpha;

        std::cout<< "isprime(2) = " << isprime(2) << '\n';
        std::cout << "isprime(10) = " << isprime(10) << '\n';
        std::cout << "isprime(17) = " << isprime(17) << '\n';
    }
//Factorize function
//Complete the following function that returns all the positive factors (divisors) of a positive integer n, including 1
//and n, in increasing order

std::vector<int> factorize(int n) {
    std::vector<int> answer;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            answer.push_back(i); //push_back() adds an item to the end of a container
        }
    }
    return answer;
}
//prime factorization
std::vector<int> prime_factorize(int n) {
    std::vector<int> answer;
    for (int i = 2; i <= n; i++) {
        while (n % i == 0) {
            answer.push_back(i); //push_back() adds an item to the end of a container
            n = n/i;
        }
    }
    return answer;
}
//pascal triangle function
// Prints the first n rows of Pascal's Triangle.
void print_pascal(int n) {
    std::vector<int> previous; // Stores the row created before the current row.

    // Create and print one row during each iteration.
    for (int row = 0; row < n; row++) {
        // Creates the current row with row + 1 entries.
        // The first and last entries of each row are always 1.
        std::vector<int> current(row + 1, 1);

        // Fill the interior entries by adding adjacent values
        // from the previous row.
        for (int column = 1; column < row; column++) {
            current[column] = previous[column - 1] + previous[column];
        }

        print_vector(current); // Prints the completed current row.
        std::cout << "\n";     // Starts a new line for the next row.

        previous = current; // Saves the current row for the next iteration.
    }
}



void test_factorize() {
    std::cout << "Factorization of 2: ";
    print_vector(factorize(2));
    std::cout << "\n";
    std::cout << "Factorization of 72: ";
    print_vector(factorize(72));
    std::cout << "\n";
    std::cout << "Factorization of 196: ";
    print_vector(factorize(196));
}
void test_prime_factorize() {
    std::cout << "Prime Factorization of 2: ";
    print_vector(prime_factorize(2));
    std::cout << "\n";
    std::cout << "Prime Factorization of 72: ";
    print_vector(prime_factorize(72));
    std::cout << "\n";
    std::cout << "Prime Factorization of 196: ";
    print_vector(prime_factorize(196));
}

int main() {

    // Conditional Statements
    // turn MATLAB code into C++

    //MATLAB CODE: n = input(’Enter a number: ’);
    int n; // declares the varable n as an int
    std::cout << ("Enter a number "); //outputs statement
    std::cin >> n; //stores input as n


    //MATLAB CODE: switch n
    switch (n) {
        //switch statment
        case -1:
            std::cout << "negative one\n";
            break; // needed for C++
        case 0:
            std::cout << "zero\n";
            break;
        case 1:
            std::cout << "one\n";
            break;
        default: //i.e other
            std::cout << "other value\n";
            break;
    } //end of switch

    //while loops fib seq
    int previous = 1;
    int current = 2;

    std::cout << previous << " "; // To include the first term (1),  I must print previous once before the loop:

    while ( current <= 4000000) {
        std::cout << current << " ";

        int next = current + previous; /* add the two current terms */
        previous = current /* move current into previous */;
        current = next/* move next into current */;
    }
    std::cout << "\n"; // newline

// calls test prime function
    test_isprime();
// calls test factorize function
    test_factorize();

    std::cout << "\n";
    // calls test prime factorize function
    test_prime_factorize();
std::cout << "\n";
    // print pascal
   print_pascal(10); // Prints the first 10 rows of Pascal's Triangle.
}



    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
