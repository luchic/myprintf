#include "ft_printf.h"
#include <limits.h>
#include <stdio.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#define TEST_PRINTF(format, ...) \
    do { \
        int my = ft_printf(format, ##__VA_ARGS__); \
        int pf = printf(format, ##__VA_ARGS__); \
        printf("My: %d, pf: %d\n", my, pf); \
    } while(0)

void test_s_specifier(void)
{
    printf("=== Testing %%s specifier ===\n\n");
    
    char *str = "Hello";
    char *empty = "";
    char *null_ptr = NULL;
    char *long_str = "This is a very long string for testing purposes";
    
    
    // Basic %s tests
    printf("--- Basic %%s tests ---\n");
    // TEST_PRINTF("Basic: %s\n", str);
    // TEST_PRINTF("Empty: %s\n", empty);
    // TEST_PRINTF("NULL: %012p\n", 1);
    TEST_PRINTF("NULL: %.3p\n", null_ptr);
    // TEST_PRINTF("Long: %s\n", long_str);
    printf("\n");
    
    // // Width tests (right-aligned by default)
    // printf("--- Width tests ---\n");
    // TEST_PRINTF("Width 10: '%10s'\n", str);
    // TEST_PRINTF("Width 3: '%3s'\n", str);
    // TEST_PRINTF("Width 1: '%1s'\n", str);
    // TEST_PRINTF("Width 0: '%0s'\n", str);
    // TEST_PRINTF("Width 15: '%15s'\n", str);
    // printf("\n");
    
    // // Left-aligned with - flag
    // printf("--- Left-aligned (-) tests ---\n");
    // TEST_PRINTF("Left 10: '%-10s'\n", str);
    // TEST_PRINTF("Left 3: '%-3s'\n", str);
    // TEST_PRINTF("Left 1: '%-1s'\n", str);
    // TEST_PRINTF("Left 15: '%-15s'\n", str);
    // TEST_PRINTF("Left empty: '%-10s'\n", empty);
    // TEST_PRINTF("Left NULL: '%-10s'\n", null_ptr);
    // printf("\n");
    
    // // Precision tests
    // printf("--- Precision tests ---\n");
    // TEST_PRINTF("Precision 3: '%.3s'\n", str);
    // TEST_PRINTF("Precision 10: '%.10s'\n", str);
    // TEST_PRINTF("Precision 0: '%.0s'\n", str);
    // TEST_PRINTF("Precision 1: '%.1s'\n", str);
    // TEST_PRINTF("Precision 2: '%.2s'\n", long_str);
    // TEST_PRINTF("Precision empty: '%.5s'\n", empty);
    // TEST_PRINTF("Precision 5 NULL: '%.5s'\n", null_ptr);
    // TEST_PRINTF("Precision 6 NULL: '%.6s'\n", null_ptr);
    // printf("\n");
    
    // // Width + Precision combinations
    // printf("--- Width + Precision tests ---\n");
    // TEST_PRINTF("W10 P3: '%10.3s'\n", str);
    // TEST_PRINTF("W5 P10: '%5.10s'\n", str);
    // TEST_PRINTF("W15 P8: '%15.8s'\n", long_str);
    // TEST_PRINTF("W3 P3: '%3.3s'\n", str);
    // TEST_PRINTF("W1 P1: '%1.1s'\n", str);
    // printf("\n");
    
    // // Left-aligned + Width + Precision
    // printf("--- Left + Width + Precision tests ---\n");
    // TEST_PRINTF("L W10 P3: '%-10.3s'\n", str);
    // TEST_PRINTF("L W5 P10: '%-5.10s'\n", str);
    // TEST_PRINTF("L W15 P8: '%-15.8s'\n", long_str);
    // TEST_PRINTF("L W3 P3: '%-3.3s'\n", str);
    // TEST_PRINTF("L W1 P1: '%-1.1s'\n", str);
    // printf("\n");
    
    // // Zero flag tests (should be ignored for %s)
    // printf("--- Zero flag tests (should be ignored) ---\n");
    // TEST_PRINTF("Zero: '%05s'\n", str);
    // TEST_PRINTF("Zero width: '%010s'\n", str);
    // TEST_PRINTF("Zero precision: '%05.3s'\n", str);
    // TEST_PRINTF("Zero left: '%-05s'\n", str);
    // printf("\n");
    
    // // Plus flag tests (should be ignored for %s)
    // printf("--- Plus flag tests (should be ignored) ---\n");
    // TEST_PRINTF("Plus: '%+s'\n", str);
    // TEST_PRINTF("Plus width: '%+10s'\n", str);
    // TEST_PRINTF("Plus precision: '%+.3s'\n", str);
    // TEST_PRINTF("Plus left: '%-+10s'\n", str);
    // printf("\n");
    
    // // Space flag tests (should be ignored for %s)
    // printf("--- Space flag tests (should be ignored) ---\n");
    // TEST_PRINTF("Space: '% s'\n", str);
    // TEST_PRINTF("Space width: '% 10s'\n", str);
    // TEST_PRINTF("Space precision: '% .3s'\n", str);
    // TEST_PRINTF("Space left: '%- 10s'\n", str);
    // printf("\n");
    
    // // Hash flag tests (should be ignored for %s)
    // printf("--- Hash flag tests (should be ignored) ---\n");
    // TEST_PRINTF("Hash: '%#s'\n", str);
    // TEST_PRINTF("Hash width: '%#10s'\n", str);
    // TEST_PRINTF("Hash precision: '%#.3s'\n", str);
    // TEST_PRINTF("Hash left: '%-#10s'\n", str);
    // printf("\n");
    
    // // Combined flags tests (most should be ignored)
    // printf("--- Combined flags tests ---\n");
    // TEST_PRINTF("All flags: '%+-0 #10.3s'\n", str);
    // TEST_PRINTF("All flags left: '%-+0 #10.3s'\n", str);
    // TEST_PRINTF("Multiple ignored: '%+0 #s'\n", str);
    // TEST_PRINTF("Complex: '%+-0 #15.5s'\n", long_str);
    // printf("\n");
    
    // // Edge cases
    // printf("--- Edge cases ---\n");
    // TEST_PRINTF("Just dot: '%.s'\n", str);
    // TEST_PRINTF("Just dot empty: '%.s'\n", empty);
    // TEST_PRINTF("Just dot NULL: '%.s'\n", null_ptr);
    // TEST_PRINTF("Multiple strings: '%s %s %s'\n", str, empty, "World");
    // TEST_PRINTF("Mixed: '%10s %.3s %-5s'\n", str, long_str, "Hi");
    // printf("\n");

    // printf("--- Paoc cases ---\n");
    // TEST_PRINTF("%5%\n");
    // TEST_PRINTF("%-5%\n");
    // TEST_PRINTF("%-05%\n");
    // TEST_PRINTF("%.03s\n", null_ptr);
    // TEST_PRINTF("%3.1s\n", null_ptr);
    // TEST_PRINTF("%-s\n", null_ptr);
    // TEST_PRINTF("%23s\n", null_ptr);
    // TEST_PRINTF("%.23s\n", null_ptr);
    // TEST_PRINTF("hello, %s\n", null_ptr);
    // TEST_PRINTF("%-3s\n", null_ptr);
    // TEST_PRINTF("%15p\n", null_ptr);
    // printf("\n");
}

void test_p_specifier(void)
{
    printf("=== Testing %%p specifier ===\n\n");
    
    // Various pointer types
    int num = 42;
    char str[] = "Hello";
    int *int_ptr = &num;
    char *char_ptr = str;
    void *void_ptr = &num;
    void *null_ptr = NULL;
    
    // Function pointer
    void (*func_ptr)(void) = test_p_specifier;
    
    // Stack vs heap pointers
    int *heap_ptr = malloc(sizeof(int));
    *heap_ptr = 123;
    
    // Basic %p tests
    printf("--- Basic %%p tests ---\n");
    TEST_PRINTF("Int pointer: %p\n", int_ptr);
    TEST_PRINTF("Char pointer: %p\n", char_ptr);
    TEST_PRINTF("Void pointer: %p\n", void_ptr);
    TEST_PRINTF("NULL pointer: %p\n", null_ptr);
    TEST_PRINTF("Function pointer: %p\n", func_ptr);
    TEST_PRINTF("Heap pointer: %p\n", heap_ptr);
    printf("\n");
    
    // Width tests (right-aligned by default)
    printf("--- Width tests ---\n");
    TEST_PRINTF("Width 20: '%20p'\n", int_ptr);
    TEST_PRINTF("Width 10: '%10p'\n", int_ptr);
    TEST_PRINTF("Width 5: '%5p'\n", int_ptr);
    TEST_PRINTF("Width 1: '%1p'\n", int_ptr);
    TEST_PRINTF("Width 0: '%0p'\n", int_ptr);
    TEST_PRINTF("Width 25: '%25p'\n", null_ptr);
    printf("\n");
    
    // Left-aligned with - flag
    printf("--- Left-aligned (-) tests ---\n");
    TEST_PRINTF("Left 20: '%-20p'\n", int_ptr);
    TEST_PRINTF("Left 10: '%-10p'\n", int_ptr);
    TEST_PRINTF("Left 5: '%-5p'\n", int_ptr);
    TEST_PRINTF("Left 1: '%-1p'\n", int_ptr);
    TEST_PRINTF("Left NULL: '%-20p'\n", null_ptr);
    TEST_PRINTF("Left heap: '%-15p'\n", heap_ptr);
    printf("\n");
    
    // Zero flag tests (padding with zeros)
    printf("--- Zero flag tests ---\n");
    TEST_PRINTF("Zero 20: '%020p'\n", int_ptr);
    TEST_PRINTF("Zero 10: '%010p'\n", int_ptr);
    TEST_PRINTF("Zero 5: '%05p'\n", int_ptr);
    TEST_PRINTF("Zero 1: '%01p'\n", int_ptr);
    TEST_PRINTF("Zero NULL: '%020p'\n", null_ptr);
    printf("\n");
    
    // Plus flag tests (should be ignored for %p)
    printf("--- Plus flag tests (should be ignored) ---\n");
    TEST_PRINTF("Plus: '%+p'\n", int_ptr);
    TEST_PRINTF("Plus width: '%+20.15p'\n", int_ptr);
    TEST_PRINTF("Plus zero: '%+020p'\n", int_ptr);
    TEST_PRINTF("Plus left: '%-+20p'\n", int_ptr);
    printf("\n");
    
    // Space flag tests (should be ignored for %p)
    printf("--- Space flag tests (should be ignored) ---\n");
    TEST_PRINTF("Space: '% p'\n", int_ptr);
    TEST_PRINTF("Space width: '% 20p'\n", int_ptr);
    TEST_PRINTF("Space zero: '% 020p'\n", int_ptr);
    TEST_PRINTF("Space left: '%- 20p'\n", int_ptr);
    printf("\n");
    
    // Hash flag tests (should be ignored for %p)
    printf("--- Hash flag tests (should be ignored) ---\n");
    TEST_PRINTF("Hash: '%#p'\n", int_ptr);
    TEST_PRINTF("Hash width: '%#20p'\n", int_ptr);
    TEST_PRINTF("Hash zero: '%#020p'\n", int_ptr);
    TEST_PRINTF("Hash left: '%-#20p'\n", int_ptr);
    printf("\n");
    
    // Precision tests (should be ignored for %p)
    printf("--- Precision tests (should be ignored) ---\n");
    TEST_PRINTF("Precision 5: '%.5p'\n", int_ptr);
    TEST_PRINTF("Precision 10: '%.10p'\n", int_ptr);
    TEST_PRINTF("Precision 0: '%.0p'\n", int_ptr);
    TEST_PRINTF("Precision 1: '%.1p'\n", int_ptr);
    TEST_PRINTF("Width + Precision: '%20.5p'\n", int_ptr);
    printf("\n");
    
    // Combined flags tests
    printf("--- Combined flags tests ---\n");
    TEST_PRINTF("Zero + Left: '%-020p'\n", int_ptr);
    TEST_PRINTF("All flags: '%+-0 #20p'\n", int_ptr);
    TEST_PRINTF("All flags left: '%-+0 #20p'\n", int_ptr);
    TEST_PRINTF("Zero + ignored: '%+0 #20p'\n", int_ptr);
    TEST_PRINTF("Complex: '%+-0 #25.10p'\n", heap_ptr);
    printf("\n");
    
    // Multiple pointers
    printf("--- Multiple pointers ---\n");
    TEST_PRINTF("Two pointers: %p %p\n", int_ptr, char_ptr);
    TEST_PRINTF("Three pointers: %p %p %p\n", int_ptr, null_ptr, heap_ptr);
    TEST_PRINTF("Mixed formatting: '%20p %-15p %010p'\n", int_ptr, char_ptr, heap_ptr);
    printf("\n");
    
    // Edge cases
    printf("--- Edge cases ---\n");
    TEST_PRINTF("Pointer to pointer: %p\n", &int_ptr);
    TEST_PRINTF("Array pointer: %p\n", str);
    TEST_PRINTF("Array element: %p\n", &str[2]);
    TEST_PRINTF("Function as void*: %p\n", (void*)test_p_specifier);
    printf("\n");
    
    // Different pointer values for pattern testing
    printf("--- Different pointer values ---\n");
    int arr[5] = {1, 2, 3, 4, 5};
    TEST_PRINTF("Array start: %p\n", arr);
    TEST_PRINTF("Array[1]: %p\n", &arr[1]);
    TEST_PRINTF("Array[4]: %p\n", &arr[4]);
    TEST_PRINTF("Stack variable: %p\n", &num);
    TEST_PRINTF("String literal: %p\n", "literal");
    printf("\n");
    
    // Cleanup
    free(heap_ptr);
}

void test_null_pointer(void)
{
    printf("=== Testing NULL pointer with %%p specifier ===\n\n");
    
    // Different ways to create NULL pointers
    void *null_ptr = NULL;
    int *int_null = NULL;
    char *char_null = NULL;
    void *zero_ptr = 0;
    void *explicit_null = (void*)0;
    
    // Basic NULL tests
    printf("--- Basic NULL tests ---\n");
    TEST_PRINTF("NULL: %p\n", null_ptr);
    TEST_PRINTF("int NULL: %p\n", int_null);
    TEST_PRINTF("char NULL: %p\n", char_null);
    TEST_PRINTF("Zero ptr: %p\n", zero_ptr);
    TEST_PRINTF("Explicit NULL: %p\n", explicit_null);
    TEST_PRINTF("Direct NULL: %p\n", NULL);
    TEST_PRINTF("Direct 0: %p\n", (void*)0);
    printf("\n");
    
    // Width tests with NULL
    printf("--- Width tests with NULL ---\n");
    TEST_PRINTF("Width 5: '%5p'\n", null_ptr);
    TEST_PRINTF("Width 10: '%10p'\n", null_ptr);
    TEST_PRINTF("Width 15: '%15p'\n", null_ptr);
    TEST_PRINTF("Width 20: '%20p'\n", null_ptr);
    TEST_PRINTF("Width 1: '%1p'\n", null_ptr);
    TEST_PRINTF("Width 0: '%0p'\n", null_ptr);
    printf("\n");
    
    // Left-aligned NULL tests
    printf("--- Left-aligned NULL tests ---\n");
    TEST_PRINTF("Left 5: '%-5p'\n", null_ptr);
    TEST_PRINTF("Left 10: '%-10p'\n", null_ptr);
    TEST_PRINTF("Left 15: '%-15p'\n", null_ptr);
    TEST_PRINTF("Left 20: '%-20p'\n", null_ptr);
    TEST_PRINTF("Left 1: '%-1p'\n", null_ptr);
    printf("\n");
    
    // Zero-padded NULL tests
    printf("--- Zero-padded NULL tests ---\n");
    TEST_PRINTF("Zero 5: '%05p'\n", null_ptr);
    TEST_PRINTF("Zero 10: '%010p'\n", null_ptr);
    TEST_PRINTF("Zero 15: '%015p'\n", null_ptr);
    TEST_PRINTF("Zero 20: '%020p'\n", null_ptr);
    TEST_PRINTF("Zero 1: '%01p'\n", null_ptr);
    printf("\n");
    
    // Combined flags with NULL
    printf("--- Combined flags with NULL ---\n");
    TEST_PRINTF("Left + Zero: '%-010p'\n", null_ptr);
    TEST_PRINTF("Left + Zero 15: '%-015p'\n", null_ptr);
    TEST_PRINTF("Left + Zero 20: '%-020p'\n", null_ptr);
    printf("\n");
    
    // Ignored flags with NULL
    printf("--- Ignored flags with NULL ---\n");
    TEST_PRINTF("Plus: '%+p'\n", null_ptr);
    TEST_PRINTF("Plus width: '%+15p'\n", null_ptr);
    TEST_PRINTF("Space: '% p'\n", null_ptr);
    TEST_PRINTF("Space width: '% 15p'\n", null_ptr);
    TEST_PRINTF("Hash: '%#p'\n", null_ptr);
    TEST_PRINTF("Hash width: '%#15p'\n", null_ptr);
    printf("\n");
    
    // Precision with NULL (should be ignored)
    printf("--- Precision with NULL (should be ignored) ---\n");
    TEST_PRINTF("Precision 5: '%.5p'\n", null_ptr);
    TEST_PRINTF("Precision 10: '%.10p'\n", null_ptr);
    TEST_PRINTF("Precision 0: '%.0p'\n", null_ptr);
    TEST_PRINTF("Width + Precision: '%15.5p'\n", null_ptr);
    TEST_PRINTF("Left + Precision: '%-15.5p'\n", null_ptr);
    printf("\n");
    
    // All flags combined with NULL
    printf("--- All flags combined with NULL ---\n");
    TEST_PRINTF("All flags: '%+-0 #15p'\n", null_ptr);
    TEST_PRINTF("All flags left: '%-+0 #15p'\n", null_ptr);
    TEST_PRINTF("All flags zero: '%+0 #15p'\n", null_ptr);
    TEST_PRINTF("All flags precision: '%+-0 #15.5p'\n", null_ptr);
    printf("\n");
    
    // Multiple NULL pointers
    printf("--- Multiple NULL pointers ---\n");
    TEST_PRINTF("Two NULLs: %p %p\n", null_ptr, int_null);
    TEST_PRINTF("Three NULLs: %p %p %p\n", null_ptr, char_null, zero_ptr);
    TEST_PRINTF("Mixed: %p %p %p\n", NULL, (void*)0, explicit_null);
    printf("\n");
    
    // NULL with different formatting
    printf("--- NULL with different formatting ---\n");
    TEST_PRINTF("Formatted: '%10p %-15p %020p'\n", null_ptr, null_ptr, null_ptr);
    TEST_PRINTF("Complex: '%+-15p %020p %-10p'\n", null_ptr, null_ptr, null_ptr);
    printf("\n");
    
    // Edge cases with NULL
    printf("--- Edge cases with NULL ---\n");
    TEST_PRINTF("Bracketed: [%p]\n", null_ptr);
    TEST_PRINTF("Quoted: \"%p\"\n", null_ptr);
    TEST_PRINTF("With text: Before %p After\n", null_ptr);
    TEST_PRINTF("Multiple format: %p and %p and %p\n", null_ptr, NULL, (void*)0);
    printf("\n");
    
    // Comparison with non-NULL
    printf("--- Comparison with non-NULL ---\n");
    int value = 42;
    int *valid_ptr = &value;
    TEST_PRINTF("Valid: %p\n", valid_ptr);
    TEST_PRINTF("NULL: %p\n", null_ptr);
    TEST_PRINTF("Both: %p %p\n", valid_ptr, null_ptr);
    TEST_PRINTF("Both formatted: '%15p %-15p'\n", valid_ptr, null_ptr);
    printf("\n");
    
    // String comparison (for context)
    printf("--- String NULL comparison (%%s) ---\n");
    char *null_str = NULL;
    TEST_PRINTF("NULL string: %s\n", null_str);
    TEST_PRINTF("NULL string formatted: '%10s'\n", null_str);
    TEST_PRINTF("NULL string left: '%-10s'\n", null_str);
    printf("\n");
}

int main(void)
{   
    int num = 42;
    char str[] = "Hello";
    int *int_ptr = &num;
    int *heap_ptr = malloc(sizeof(int));
    *heap_ptr = 123;
    
    
    test_p_specifier();
    test_null_pointer();
    // TEST_PRINTF("Zero + Left: '%-020p'\n", int_ptr);
    // TEST_PRINTF("All flags: '%+-0 #20p'\n", int_ptr);
    // TEST_PRINTF("All flags left: '%-+0 #20p'\n", int_ptr);
    // TEST_PRINTF("Zero + ignored: '%+0 #20p'\n", int_ptr);
    // TEST_PRINTF("Complex: '%+-0 #25.10p'\n", heap_ptr);
    // TEST_PRINTF("Precision 10: '%.10p'\n", NULL);
    return 0;
}