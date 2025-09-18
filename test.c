#include <stdio.h>
#include <stdlib.h>

int main() {
    // Ask user for buffer size
    int buffer_size;
    printf("Enter the buffer size: ");
    scanf("%d", &buffer_size);


    //Validate buffer size
    if(buffer_size <= 0) {
        printf("Error: Buffer size must be positive!\n");
        return 1;
    }

    // Create a buffer of the specified size
    float *buffer = (float*)malloc(buffer_size * sizeof(float));

    // Check if allocation was successful
    if(buffer == NULL) {
        printf("Error: Memory allocation failed!\n");
        return 1;
    }

    // Initialize the buffer with random floats between 0 and 1
    for(int i = 0; i < buffer_size; i++) {
        buffer[i] = (float)rand() / RAND_MAX;
    }

    // Display the initialized buffer
    printf("Initialized buffer: ");
    for(int i = 0; i < buffer_size; i++) {
        printf("%.3f ", buffer[i]);
    }
    printf("\n");

    // Ask user for an index
    int index;
    printf("Enter an index (0-%d) to access: ", buffer_size - 1);
    scanf("%d", &index);

    // Check if index is within bounds
    (index >= 0 && index < buffer_size) ? printf("Value at index %d: %.3f\n", index, buffer[index]) : printf("Error: Index %d is out of bounds! Valid range is 0-%d\n", index, buffer_size - 1);
   
    // Buffer Overflow
    //printf("Value at index %d: %.3f\n", index, buffer[index]);

    // Free the allocated memory
    free(buffer);
    printf("Memory freed successfully.\n");
    
    return 0;
}
