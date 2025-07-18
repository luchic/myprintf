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

void test_u_specifier(void)
{
    printf("=== Testing %%u specifier ===\n\n");
    
    unsigned int values[] = {0, 1, 42, 123, 1000, 65535, 4294967295U, UINT_MAX};
    int num_values = sizeof(values) / sizeof(values[0]);
    
    // Basic %u tests
    printf("--- Basic %%u tests ---\n");
    for (int i = 0; i < num_values; i++) {
        TEST_PRINTF("Value %u: %u\n", i, values[i]);
    }
    printf("\n");
    
    // Width tests
    printf("--- Width tests ---\n");
    TEST_PRINTF("Width 10: '%10u'\n", 42u);
    TEST_PRINTF("Width 5: '%5u'\n", 42u);
    TEST_PRINTF("Width 1: '%1u'\n", 42u);
    TEST_PRINTF("Width 0: '%0u'\n", 42u);
    TEST_PRINTF("Width 15: '%15u'\n", 1234567890u);
    printf("\n");
    
    // Left-aligned tests
    printf("--- Left-aligned tests ---\n");
    TEST_PRINTF("Left 10: '%-10u'\n", 42u);
    TEST_PRINTF("Left 5: '%-5u'\n", 42u);
    TEST_PRINTF("Left 15: '%-15u'\n", 1234567890u);
    printf("\n");
    
    // Zero-padded tests
    printf("--- Zero-padded tests ---\n");
    TEST_PRINTF("Zero 10: '%010u'\n", 42u);
    TEST_PRINTF("Zero 5: '%05u'\n", 42u);
    TEST_PRINTF("Zero 8: '%08u'\n", 123u);
    TEST_PRINTF("Zero 15: '%015u'\n", 1234567890u);
    printf("\n");
    
    // Plus flag tests (should be ignored for %u)
    printf("--- Plus flag tests (should be ignored) ---\n");
    TEST_PRINTF("Plus: '%+u'\n", 42u);
    TEST_PRINTF("Plus width: '%+10u'\n", 42u);
    TEST_PRINTF("Plus zero: '%+010u'\n", 42u);
    printf("\n");
    
    // Space flag tests (should be ignored for %u)
    printf("--- Space flag tests (should be ignored) ---\n");
    TEST_PRINTF("Space: '% u'\n", 42u);
    TEST_PRINTF("Space width: '% 10u'\n", 42u);
    TEST_PRINTF("Space zero: '% 010u'\n", 42u);
    printf("\n");
    
    // Hash flag tests (should be ignored for %u)
    printf("--- Hash flag tests (should be ignored) ---\n");
    TEST_PRINTF("Hash: '%#u'\n", 42u);
    TEST_PRINTF("Hash width: '%#10u'\n", 42u);
    TEST_PRINTF("Hash zero: '%#010u'\n", 42u);
    printf("\n");
    
    // Precision tests
    printf("--- Precision tests ---\n");
    TEST_PRINTF("Precision 5: '%.5u'\n", 42u);
    TEST_PRINTF("Precision 10: '%.10u'\n", 42u);
    TEST_PRINTF("Precision 0: '%.0u'\n", 42u);
    TEST_PRINTF("Precision 0 zero: '%.0u'\n", 0u);
    TEST_PRINTF("Precision 3: '%.3u'\n", 1u);
    printf("\n");
    
    // Width + Precision tests
    printf("--- Width + Precision tests ---\n");
    TEST_PRINTF("W10 P5: '%10.5u'\n", 42u);
    TEST_PRINTF("W5 P10: '%5.10u'\n", 42u);
    TEST_PRINTF("W15 P8: '%15.8u'\n", 12345u);
    printf("\n");
    
    // Combined flags tests
    printf("--- Combined flags tests ---\n");
    TEST_PRINTF("Left + Zero: '%-010u'\n", 42u);
    TEST_PRINTF("All flags: '%+-0 #10.5u'\n", 42u);
    TEST_PRINTF("Complex: '%+-0 #15.8u'\n", 1234567u);
    printf("\n");
}

void test_x_specifier(void)
{
    printf("=== Testing %%x specifier ===\n\n");
    
    unsigned int values[] = {0, 1, 10, 15, 16, 255, 256, 4095, 4096, 65535, 0xDEADBEEF, UINT_MAX};
    int num_values = sizeof(values) / sizeof(values[0]);
    
    // Basic %x tests
    printf("--- Basic %%x tests ---\n");
    for (int i = 0; i < num_values; i++) {
        TEST_PRINTF("Value %u: %x\n", i, values[i]);
    }
    printf("\n");
    
    // Width tests
    printf("--- Width tests ---\n");
    TEST_PRINTF("Width 10: '%10x'\n", 0xABCu);
    TEST_PRINTF("Width 5: '%5x'\n", 0xABCu);
    TEST_PRINTF("Width 1: '%1x'\n", 0xABCu);
    TEST_PRINTF("Width 12: '%12x'\n", 0xDEADBEEFu);
    printf("\n");
    
    // Left-aligned tests
    printf("--- Left-aligned tests ---\n");
    TEST_PRINTF("Left 10: '%-10x'\n", 0xABCu);
    TEST_PRINTF("Left 5: '%-5x'\n", 0xABCu);
    TEST_PRINTF("Left 12: '%-12x'\n", 0xDEADBEEFu);
    printf("\n");
    
    // Zero-padded tests
    printf("--- Zero-padded tests ---\n");
    TEST_PRINTF("Zero 10: '%010x'\n", 0xABCu);
    TEST_PRINTF("Zero 5: '%05x'\n", 0xABCu);
    TEST_PRINTF("Zero 8: '%08x'\n", 0x123u);
    TEST_PRINTF("Zero 12: '%012x'\n", 0xDEADBEEFu);
    printf("\n");
    
    // Hash flag tests (0x prefix)
    printf("--- Hash flag tests (0x prefix) ---\n");
    TEST_PRINTF("Hash: '%#x'\n", 0xABCu);
    TEST_PRINTF("Hash zero: '%#x'\n", 0u);
    TEST_PRINTF("Hash width: '%#10x'\n", 0xABCu);
    TEST_PRINTF("Hash zero pad: '%#010x'\n", 0xABCu);
    TEST_PRINTF("Hash left: '%-#10x'\n", 0xABCu);
    printf("\n");
    
    // Precision tests
    printf("--- Precision tests ---\n");
    TEST_PRINTF("Precision 5: '%.5x'\n", 0xABCu);
    TEST_PRINTF("Precision 10: '%.10x'\n", 0xABCu);
    TEST_PRINTF("Precision 0: '%.0x'\n", 0xABCu);
    TEST_PRINTF("Precision 0 zero: '%.0x'\n", 0u);
    TEST_PRINTF("Precision 3: '%.3x'\n", 0x1u);
    printf("\n");
    
    // Hash + Precision tests
    printf("--- Hash + Precision tests ---\n");
    TEST_PRINTF("Hash P5: '%#.5x'\n", 0xABCu);
    TEST_PRINTF("Hash P10: '%#.10x'\n", 0xABCu);
    TEST_PRINTF("Hash P0: '%#.0x'\n", 0xABCu);
    TEST_PRINTF("Hash P0 zero: '%#.0x'\n", 0u);
    printf("\n");
    
    // Combined flags tests
    printf("--- Combined flags tests ---\n");
    TEST_PRINTF("Hash + Width: '%#15x'\n", 0xDEADBEEFu);
    TEST_PRINTF("Hash + Zero: '%#015x'\n", 0xDEADBEEFu);
    TEST_PRINTF("Hash + Left: '%-#15x'\n", 0xDEADBEEFu);
    TEST_PRINTF("Hash + W + P: '%#15.8x'\n", 0xABCDu);
    printf("\n");
}

void test_X_specifier(void)
{
    printf("=== Testing %%X specifier ===\n\n");
    
    unsigned int values[] = {0, 1, 10, 15, 16, 255, 256, 4095, 4096, 65535, 0xDEADBEEF, UINT_MAX};
    int num_values = sizeof(values) / sizeof(values[0]);
    
    // Basic %X tests
    printf("--- Basic %%X tests ---\n");
    for (int i = 0; i < num_values; i++) {
        TEST_PRINTF("Value %u: %X\n", i, values[i]);
    }
    printf("\n");
    
    // Width tests
    printf("--- Width tests ---\n");
    TEST_PRINTF("Width 10: '%10X'\n", 0xABCu);
    TEST_PRINTF("Width 5: '%5X'\n", 0xABCu);
    TEST_PRINTF("Width 1: '%1X'\n", 0xABCu);
    TEST_PRINTF("Width 12: '%12X'\n", 0xDEADBEEFu);
    printf("\n");
    
    // Left-aligned tests
    printf("--- Left-aligned tests ---\n");
    TEST_PRINTF("Left 10: '%-10X'\n", 0xABCu);
    TEST_PRINTF("Left 5: '%-5X'\n", 0xABCu);
    TEST_PRINTF("Left 12: '%-12X'\n", 0xDEADBEEFu);
    printf("\n");
    
    // Zero-padded tests
    printf("--- Zero-padded tests ---\n");
    TEST_PRINTF("Zero 10: '%010X'\n", 0xABCu);
    TEST_PRINTF("Zero 5: '%05X'\n", 0xABCu);
    TEST_PRINTF("Zero 8: '%08X'\n", 0x123u);
    TEST_PRINTF("Zero 12: '%012X'\n", 0xDEADBEEFu);
    printf("\n");
    
    // Hash flag tests (0X prefix)
    printf("--- Hash flag tests (0X prefix) ---\n");
    TEST_PRINTF("Hash: '%#X'\n", 0xABCu);
    TEST_PRINTF("Hash zero: '%#X'\n", 0u);
    TEST_PRINTF("Hash width: '%#10X'\n", 0xABCu);
    TEST_PRINTF("Hash zero pad: '%#010X'\n", 0xABCu);
    TEST_PRINTF("Hash left: '%-#10X'\n", 0xABCu);
    printf("\n");
    
    // Precision tests
    printf("--- Precision tests ---\n");
    TEST_PRINTF("Precision 5: '%.5X'\n", 0xABCu);
    TEST_PRINTF("Precision 10: '%.10X'\n", 0xABCu);
    TEST_PRINTF("Precision 0: '%.0X'\n", 0xABCu);
    TEST_PRINTF("Precision 0 zero: '%.0X'\n", 0u);
    TEST_PRINTF("Precision 3: '%.3X'\n", 0x1u);
    printf("\n");
    
    // Hash + Precision tests
    printf("--- Hash + Precision tests ---\n");
    TEST_PRINTF("Hash P5: '%#.5X'\n", 0xABCu);
    TEST_PRINTF("Hash P10: '%#.10X'\n", 0xABCu);
    TEST_PRINTF("Hash P0: '%#.0X'\n", 0xABCu);
    TEST_PRINTF("Hash P0 zero: '%#.0X'\n", 0u);
    printf("\n");
    
    // Combined flags tests
    printf("--- Combined flags tests ---\n");
    TEST_PRINTF("Hash + Width: '%#15X'\n", 0xDEADBEEFu);
    TEST_PRINTF("Hash + Zero: '%#015X'\n", 0xDEADBEEFu);
    TEST_PRINTF("Hash + Left: '%-#15X'\n", 0xDEADBEEFu);
    TEST_PRINTF("Hash + W + P: '%#15.8X'\n", 0xABCDu);
    printf("\n");
}

void test_mixed_formats(void)
{
    printf("=== Testing mixed u/x/X formats ===\n\n");
    
    unsigned int value = 255;
    
    printf("--- Same value in different formats ---\n");
    TEST_PRINTF("Value %u in formats: %%u=%u, %%x=%x, %%X=%X\n", value, value, value, value);
    TEST_PRINTF("Value %u formatted: '%10u' '%10x' '%10X'\n", value, value, value, value);
    TEST_PRINTF("Value %u with hash: '%u' '%#x' '%#X'\n", value, value, value, value);
    printf("\n");
    
    printf("--- Edge cases ---\n");
    TEST_PRINTF("Zero: u=%u, x=%x, X=%X\n", 0u, 0u, 0u);
    TEST_PRINTF("Zero hash: u=%u, x=%#x, X=%#X\n", 0u, 0u, 0u);
    TEST_PRINTF("Zero precision: u=%.0u, x=%.0x, X=%.0X\n", 0u, 0u, 0u);
    TEST_PRINTF("Zero hash+precision: u=%.0u, x=%#.0x, X=%#.0X\n", 0u, 0u, 0u);
    printf("\n");
    
    printf("--- Large values ---\n");
    unsigned int large = UINT_MAX;
    TEST_PRINTF("UINT_MAX: u=%u, x=%x, X=%X\n", large, large, large);
    TEST_PRINTF("UINT_MAX formatted: '%15u' '%15x' '%15X'\n", large, large, large);
    TEST_PRINTF("UINT_MAX with hash: '%u' '%#x' '%#X'\n", large, large, large);
    printf("\n");
}

void test_conflicting_flags(void)
{
    printf("=== Testing CONFLICTING FLAGS ===\n\n");
    
    // Test values
    int num = 42;
    unsigned int unum = 42u;
    char *str = "Hello";
    void *ptr = &num;
    
    printf("*** 1. LEFT ALIGN (-) vs ZERO PAD (0) - Left should win ***\n");
    TEST_PRINTF("'%-010d'\n", num);
    TEST_PRINTF("'%-05d'\n", num);
    TEST_PRINTF("'%-08d'\n", -num);
    TEST_PRINTF("'%-012u'\n", unum);
    TEST_PRINTF("'%-010x'\n", unum);
    TEST_PRINTF("'%-010X'\n", unum);
    TEST_PRINTF("'%-015p'\n", ptr);
    TEST_PRINTF("'%-010s'\n", str);
    printf("\n");
    
    printf("*** 2. PLUS (+) vs SPACE ( ) - Plus should win ***\n");
    TEST_PRINTF("'%+ d'\n", num);
    TEST_PRINTF("'% +d'\n", num);
    TEST_PRINTF("'%+ 10d'\n", num);
    TEST_PRINTF("'% +10d'\n", num);
    TEST_PRINTF("'%+ d'\n", -num);
    TEST_PRINTF("'% +d'\n", -num);
    TEST_PRINTF("'%+ 015d'\n", num);
    TEST_PRINTF("'% +015d'\n", num);
    printf("\n");
    
    printf("*** 3. MULTIPLE ORDER TESTS - Different flag orders ***\n");
    TEST_PRINTF("'%+-0 #15d'\n", num);
    TEST_PRINTF("'%-+0 #15d'\n", num);
    TEST_PRINTF("'%0-+ #15d'\n", num);
    TEST_PRINTF("'% +-0#15d'\n", num);
    TEST_PRINTF("'%#0 -+15d'\n", num);
    TEST_PRINTF("'%+ -0#15d'\n", num);
    printf("\n");
    
    printf("*** 4. PRECISION vs ZERO PAD - Precision should override zero for numbers ***\n");
    TEST_PRINTF("'%08.5d'\n", num);
    TEST_PRINTF("'%010.3d'\n", num);
    TEST_PRINTF("'%015.8d'\n", num);
    TEST_PRINTF("'%05.0d'\n", num);
    TEST_PRINTF("'%08.5u'\n", unum);
    TEST_PRINTF("'%010.3x'\n", unum);
    TEST_PRINTF("'%012.6X'\n", unum);
    printf("\n");
    
    printf("*** 5. PRECISION vs ZERO PAD for ZERO VALUE ***\n");
    TEST_PRINTF("'%08.5d'\n", 0);
    TEST_PRINTF("'%010.0d'\n", 0);
    TEST_PRINTF("'%05.0u'\n", 0u);
    TEST_PRINTF("'%08.0x'\n", 0u);
    TEST_PRINTF("'%010.0X'\n", 0u);
    printf("\n");
    
    printf("*** 6. HASH (#) with ZERO VALUES ***\n");
    TEST_PRINTF("'%#x'\n", 0u);
    TEST_PRINTF("'%#X'\n", 0u);
    TEST_PRINTF("'%#10x'\n", 0u);
    TEST_PRINTF("'%#010x'\n", 0u);
    TEST_PRINTF("'%#.5x'\n", 0u);
    TEST_PRINTF("'%#10.5x'\n", 0u);
    TEST_PRINTF("'%#.0x'\n", 0u);
    TEST_PRINTF("'%#.0X'\n", 0u);
    printf("\n");
    
    printf("*** 7. HASH (#) with PRECISION ***\n");
    TEST_PRINTF("'%#.5x'\n", 0xABCu);
    TEST_PRINTF("'%#10.5x'\n", 0xABCu);
    TEST_PRINTF("'%#010.5x'\n", 0xABCu);
    TEST_PRINTF("'%#-10.5x'\n", 0xABCu);
    TEST_PRINTF("'%#.5X'\n", 0xABCu);
    TEST_PRINTF("'%#10.5X'\n", 0xABCu);
    printf("\n");
    
    printf("*** 8. IMPOSSIBLE FLAG COMBINATIONS ***\n");
    // These should be ignored for their respective specifiers
    TEST_PRINTF("'%+u'\n", unum);        // + ignored for unsigned
    TEST_PRINTF("'% u'\n", unum);        // space ignored for unsigned
    TEST_PRINTF("'%+x'\n", unum);        // + ignored for hex
    TEST_PRINTF("'% X'\n", unum);        // space ignored for hex
    TEST_PRINTF("'%+p'\n", ptr);         // + ignored for pointer
    TEST_PRINTF("'% p'\n", ptr);         // space ignored for pointer
    TEST_PRINTF("'%+s'\n", str);         // + ignored for string
    TEST_PRINTF("'% s'\n", str);         // space ignored for string
    TEST_PRINTF("'%#u'\n", unum);        // # ignored for unsigned
    TEST_PRINTF("'%#d'\n", num);         // # ignored for decimal
    TEST_PRINTF("'%#s'\n", str);         // # ignored for string
    TEST_PRINTF("'%#p'\n", ptr);         // # ignored for pointer
    printf("\n");
    
    printf("*** 9. PRECISION with WRONG SPECIFIERS ***\n");
    TEST_PRINTF("'%.5p'\n", ptr);        // precision ignored for pointer
    TEST_PRINTF("'%10.5p'\n", ptr);      // precision ignored for pointer
    TEST_PRINTF("'%-.5p'\n", ptr);       // precision ignored for pointer
    printf("\n");
    
    printf("*** 10. EXTREME COMBINATIONS ***\n");
    TEST_PRINTF("'%+-0 #20.10d'\n", num);
    TEST_PRINTF("'%+-0 #20.10u'\n", unum);
    TEST_PRINTF("'%+-0 #20.10x'\n", unum);
    TEST_PRINTF("'%+-0 #20.10X'\n", unum);
    TEST_PRINTF("'%+-0 #20.10s'\n", str);
    TEST_PRINTF("'%+-0 #20.10p'\n", ptr);
    printf("\n");
    
    printf("*** 11. NEGATIVE VALUES with CONFLICTING FLAGS ***\n");
    int neg = -42;
    TEST_PRINTF("'%+ d'\n", neg);
    TEST_PRINTF("'% +d'\n", neg);
    TEST_PRINTF("'%+-10d'\n", neg);
    TEST_PRINTF("'%+ 010d'\n", neg);
    TEST_PRINTF("'% +010d'\n", neg);
    TEST_PRINTF("'%+-0 10d'\n", neg);
    printf("\n");
    
    printf("*** 12. ZERO with CONFLICTING FLAGS ***\n");
    TEST_PRINTF("'%+ d'\n", 0);
    TEST_PRINTF("'% +d'\n", 0);
    TEST_PRINTF("'%+-10d'\n", 0);
    TEST_PRINTF("'%+ 010d'\n", 0);
    TEST_PRINTF("'%+-0 10.5d'\n", 0);
    TEST_PRINTF("'%+ .0d'\n", 0);
    TEST_PRINTF("'% +.0d'\n", 0);
    printf("\n");
    
    printf("*** 13. EDGE CASE: MIXED PRECISION AND FLAGS ***\n");
    TEST_PRINTF("'%+ 10.0d'\n", 0);      // Zero with precision 0
    TEST_PRINTF("'%-+ 10.0d'\n", 0);     // Zero with precision 0, left aligned
    TEST_PRINTF("'%+ 10.0u'\n", 0u);     // Zero unsigned with precision 0
    TEST_PRINTF("'%#10.0x'\n", 0u);      // Zero hex with precision 0 and hash
    TEST_PRINTF("'%#-10.0x'\n", 0u);     // Zero hex with precision 0, hash, left
    printf("\n");
    
    printf("*** 14. DUPLICATE FLAGS ***\n");
    TEST_PRINTF("'%++d'\n", num);
    TEST_PRINTF("'%  d'\n", num);
    TEST_PRINTF("'%--10d'\n", num);
    TEST_PRINTF("'%00010d'\n", num);
    TEST_PRINTF("'%##x'\n", unum);
    TEST_PRINTF("'%++  --00##10d'\n", num);
    printf("\n");
}

int main(void)
{   
    // int num = 42;
    // char str[] = "Hello";
    // int *int_ptr = &num;
    // int *heap_ptr = malloc(sizeof(int));
    // *heap_ptr = 123;
    
    // test_u_specifier();
    // test_x_specifier();
    // test_X_specifier();
    // test_mixed_formats();

    test_conflicting_flags();
    
    // test_p_specifier();
    // test_null_pointer();
    // TEST_PRINTF("Zero + Left: '%-020p'\n", int_ptr);
    // TEST_PRINTF("All flags: '%+-0 #20p'\n", int_ptr);
    // TEST_PRINTF("All flags left: '%-+0 #20p'\n", int_ptr);
    // TEST_PRINTF("Zero + ignored: '%+0 #20p'\n", int_ptr);
    // TEST_PRINTF("Complex: '%+-0 #25.10p'\n", heap_ptr);
    // TEST_PRINTF("Precision 10: '%.10p'\n", NULL);
    return 0;
}