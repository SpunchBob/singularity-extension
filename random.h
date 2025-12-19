#pragma once

void generate_random_string(int length, char *destination) {
    // Character set including lowercase, uppercase, and digits
    const char charset[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    const int charset_size = sizeof(charset) - 1; // Subtract 1 for the null terminator

    if (length <= 0) {
        destination[0] = '\0';
        return;
    }

    // Seed the random number generator only once per program execution
    // Note: In a real-world application, srand() should be called in main()
    // to avoid using the same seed if the function is called rapidly.
    // srand(time(NULL)); 

    for (int i = 0; i < length; i++) {
        int index = rand() % charset_size; // Generate a random index within the charset bounds
        destination[i] = charset[index];
    }

    destination[length] = '\0'; // Null-terminate the string
}