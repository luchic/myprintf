#include "ft_printf.h"
#include <limits.h>
#include <stdio.h>
#include <stdio.h>
#include <unistd.h>
#define TEST_PRINTF(format, ...) \
    do { \
        int my = ft_printf(format, ##__VA_ARGS__); \
        int pf = printf(format, ##__VA_ARGS__); \
        printf("My: %d, pf: %d\n\n", my, pf); \
    } while(0)

int main(void)
{
    printf("=== EXTREME PLUS vs SPACE CONFLICTS ===\n");

    // Multiple plus and space flags
    TEST_PRINTF(">%1c, %1c, %1c<", '5', 'x', '\n');
    // TEST_PRINTF(">%-5%<\n", NULL);
    // TEST_PRINTF("%   + d\n", 42);
    // TEST_PRINTF("% + + d\n", 42);
    // TEST_PRINTF("%+   + d\n", 42);
    // TEST_PRINTF("% +  + d\n", 42);
    // TEST_PRINTF("%+ +  + d\n", 42);
    // TEST_PRINTF("%    ++++d\n", 42);
    // TEST_PRINTF("%++++ d\n", 42);
    
    // printf("=== MINUS vs ZERO PADDING WARS ===\n");
    
    // // Left-align vs zero-padding chaos
    // TEST_PRINTF("%-0-0-0d\n", 42);
    // TEST_PRINTF("%0-0-0-d\n", 42);
    // TEST_PRINTF("%-00000d\n", 42);
    // TEST_PRINTF("%00000-d\n", 42);
    // TEST_PRINTF("%-0-0-010d\n", 42);
    // TEST_PRINTF("%0-0-0-10d\n", 42);
    // TEST_PRINTF("%-----00000d\n", 42);
    // TEST_PRINTF("%00000-----d\n", 42);
    
    // printf("=== TRIPLE THREAT CONFLICTS ===\n");
    
    // // All three conflicting flags together
    // TEST_PRINTF("%+ -0d\n", 42);
    // TEST_PRINTF("% -0d\n", 42);
    // TEST_PRINTF("%0+ -d\n", 42);
    // TEST_PRINTF("% 0-d\n", 42);
    // TEST_PRINTF("%-0+ d\n", 42);
    // TEST_PRINTF("%-+ 0d\n", 42);
    // TEST_PRINTF("%0 -+d\n", 42);
    // TEST_PRINTF("% -+0d\n", 42);
    
    // printf("=== MULTIPLE SAME FLAGS INSANITY ===\n");
    
    // // Repeated flags everywhere
    // TEST_PRINTF("%+++++d\n", 42);
    // TEST_PRINTF("%     d\n", 42);
    // TEST_PRINTF("%-----d\n", 42);
    // TEST_PRINTF("%00000d\n", 42);
    // TEST_PRINTF("%#####x\n", 42);
    // TEST_PRINTF("%+++++10d\n", 42);
    // TEST_PRINTF("%-----10d\n", 42);
    // TEST_PRINTF("%0000010d\n", 42);
    
    // printf("=== ALTERNATING FLAG PATTERNS ===\n");
    
    // // Alternating conflicting flags
    // TEST_PRINTF("%+-+-+-d\n", 42);
    // TEST_PRINTF("%-+-+-+d\n", 42);
    // TEST_PRINTF("%0-0-0-d\n", 42);
    // TEST_PRINTF("%-0-0-0d\n", 42);
    // TEST_PRINTF("%+ + + d\n", 42);
    // TEST_PRINTF("% + + +d\n", 42);
    // TEST_PRINTF("%0+0+0+d\n", 42);
    // TEST_PRINTF("%+0+0+0d\n", 42);
    
    // printf("=== ULTIMATE FLAG CHAOS ===\n");
    
    // // Every possible combination with repeats
    // TEST_PRINTF("%+ - 0 + - 0d\n", 42);
    // TEST_PRINTF("% + - 0 + -d\n", 42);
    // TEST_PRINTF("%0 + - 0 + -d\n", 42);
    // TEST_PRINTF("% 0 + - 0 +d\n", 42);
    // TEST_PRINTF("%- + 0 - + 0d\n", 42);
    // TEST_PRINTF("%+ 0 - + 0 -d\n", 42);
    // TEST_PRINTF("%0 - + 0 - +d\n", 42);
    // TEST_PRINTF("% - 0 + - 0d\n", 42);
    
    // printf("=== CONFLICTS WITH NEGATIVE NUMBERS ===\n");
    
    // // Conflicting flags with negative values
    // TEST_PRINTF("%+ -0d\n", -42);
    // TEST_PRINTF("% -0d\n", -42);
    // TEST_PRINTF("%0+ -d\n", -42);
    // TEST_PRINTF("% 0-d\n", -42);
    // TEST_PRINTF("%-0+ d\n", -42);
    // TEST_PRINTF("%-+ 0d\n", -42);
    // TEST_PRINTF("%++---000d\n", -42);
    // TEST_PRINTF("%   ---+++d\n", -42);
    
    // printf("=== CONFLICTS WITH PRECISION ===\n");
    
    // // Conflicting flags with precision
    // TEST_PRINTF("%+ -0.5d\n", 42);
    // TEST_PRINTF("% -0.5d\n", 42);
    // TEST_PRINTF("%0+ -.5d\n", 42);
    // TEST_PRINTF("% 0-.5d\n", 42);
    // TEST_PRINTF("%-0+ .5d\n", 42);
    // TEST_PRINTF("%-+ 0.5d\n", 42);
    // TEST_PRINTF("%++---000.10d\n", 42);
    // TEST_PRINTF("%   ---+++.10d\n", 42);
    
    // printf("=== CONFLICTS WITH WIDTH ===\n");
    
    // // Conflicting flags with width
    // TEST_PRINTF("%+ -010d\n", 42);
    // TEST_PRINTF("% -010d\n", 42);
    // TEST_PRINTF("%0+ -10d\n", 42);
    // TEST_PRINTF("% 0-10d\n", 42);
    // TEST_PRINTF("%-0+ 10d\n", 42);
    // TEST_PRINTF("%-+ 010d\n", 42);
    // TEST_PRINTF("%++---00020d\n", 42);
    // TEST_PRINTF("%   ---+++20d\n", 42);
    
    // printf("=== HEXADECIMAL CONFLICT MADNESS ===\n");
    
    // // Alternate form with conflicting flags
    // TEST_PRINTF("%#+ -0x\n", 42);
    // TEST_PRINTF("%# -0x\n", 42);
    // TEST_PRINTF("%#0+ -x\n", 42);
    // TEST_PRINTF("%# 0-x\n", 42);
    // TEST_PRINTF("%#-0+ x\n", 42);
    // TEST_PRINTF("%#-+ 0x\n", 42);
    // TEST_PRINTF("%#++---000x\n", 42);
    // TEST_PRINTF("%#   ---+++X\n", 42);
    
    // printf("=== UNSIGNED CONFLICTS (SHOULD IGNORE + AND SPACE) ===\n");
    
    // // Plus and space with unsigned (should be ignored)
    // TEST_PRINTF("%+ -0u\n", 42);
    // TEST_PRINTF("% -0u\n", 42);
    // TEST_PRINTF("%0+ -u\n", 42);
    // TEST_PRINTF("% 0-u\n", 42);
    // TEST_PRINTF("%-0+ u\n", 42);
    // TEST_PRINTF("%-+ 0u\n", 42);
    // TEST_PRINTF("%++---000u\n", 42);
    // TEST_PRINTF("%   ---+++u\n", 42);
    
    // printf("=== CONFLICTS WITH ZERO VALUE ===\n");
    
    // // Conflicting flags with zero (tricky edge case)
    // TEST_PRINTF("%+ -0d\n", 0);
    // TEST_PRINTF("% -0d\n", 0);
    // TEST_PRINTF("%0+ -d\n", 0);
    // TEST_PRINTF("% 0-d\n", 0);
    // TEST_PRINTF("%-0+ d\n", 0);
    // TEST_PRINTF("%-+ 0d\n", 0);
    // TEST_PRINTF("%++---000d\n", 0);
    // TEST_PRINTF("%   ---+++d\n", 0);
    
    // printf("=== CONFLICTS WITH ZERO PRECISION ===\n");
    
    // // Conflicting flags with zero precision and zero value
    // TEST_PRINTF("%+ -0.0d\n", 0);
    // TEST_PRINTF("% -0.0d\n", 0);
    // TEST_PRINTF("%0+ -.0d\n", 0);
    // TEST_PRINTF("% 0-.0d\n", 0);
    // TEST_PRINTF("%-0+ .0d\n", 0);
    // TEST_PRINTF("%-+ 0.0d\n", 0);
    // TEST_PRINTF("%++---000.0d\n", 0);
    // TEST_PRINTF("%   ---+++.0d\n", 0);
    
    // printf("=== PARSER DESTROYER COMBINATIONS ===\n");
    
    // // These will absolutely destroy your flag parser
    // TEST_PRINTF("%+-+-+-+-+-+-+-d\n", 42);
    // TEST_PRINTF("%0-0-0-0-0-0-0-d\n", 42);
    // TEST_PRINTF("%+ + + + + + + d\n", 42);
    // TEST_PRINTF("%       + + + +d\n", 42);
    // TEST_PRINTF("%#-+0 #-+0 #-+0x\n", 42);
    // TEST_PRINTF("%+++---000   +++---d\n", 42);
    // TEST_PRINTF("%   +++---000   +++d\n", 42);
    // TEST_PRINTF("%0000++++----    d\n", 42);
    
    // printf("=== INVALID FLAG COMBINATIONS ===\n");
    
    // // These might be invalid but test robustness
    // TEST_PRINTF("%..5d\n", 42);          // Double dots
    // TEST_PRINTF("%##x\n", 42);           // Double hash
    // TEST_PRINTF("%0..5d\n", 42);         // Zero with double dots
    // TEST_PRINTF("%+..5d\n", 42);         // Plus with double dots
    // TEST_PRINTF("% ..5d\n", 42);         // Space with double dots
    // TEST_PRINTF("%-..5d\n", 42);         // Minus with double dots
    // TEST_PRINTF("%#..5x\n", 42);         // Hash with double dots
    
    return 0;
}