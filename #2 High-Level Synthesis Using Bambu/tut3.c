// Function to be synthesized
long func(int j, int k, int c, int d) 
{
    long i = 0;

    if(c > 2) {
        i = j - k;
    } else if (d < 5) {
        i = j + k;
    } else {
        i = 12;
    }

    return i;
}

int main() 
{
    // Initialize input variables
    int j = 1;
    int k = 2;
    int c = 3;
    int d = 4;

    // Call the function
    long res = func(j, k, c, d);

    return 0;
}

