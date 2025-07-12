#include "ft_printf.h"
#include <limits.h>
#include <stdio.h>


void test_int(int test, char *format, int c)
{
	int my;
	int pf;

	printf("Test: %d ===================\n", test);
	my = ft_printf(format, c);
	printf("\n");
	pf = printf(format, c);
	printf("\nmy: %d, pf: %d\n", my, pf);	
}

void test_int1(int test, char *format, int c, int a, int b)
{
	int my;
	int pf;

	printf("Test: %d ===================\n", test);
	my = ft_printf(format, c, a, b);
	printf("\n");
	pf = printf(format, c, a , b);
	printf("\nmy: %d, pf: %d\n", my, pf);
}

void test_str(int test, char *format, char *c)
{
	int my;
	int pf;

	printf("Test: %d ===================\n", test);
	my = ft_printf(format, c);
	printf("\n");
	pf = printf(format, c);
	printf("\nmy: %d, pf: %d\n", my, pf);
}
void test_str1(int test, char *format, char *c, char *c1, char *c2, char *c3)
{
	int my;
	int pf;

	printf("Test: %d ===================\n", test);
	my = ft_printf(format, c, c1, c2, c3);
	printf("\n");
	pf = printf(format, c, c1, c2, c3);
	printf("\nmy: %d, pf: %d\n", my, pf);
}

#include <stdio.h>
int main()
{	
	// int my;
	// int pf;
	// pf = printf(">%-4c<\n", '0');
	// my = ft_printf(">%-4c<\n", '0');
	// printf("My: %d, pf: %d\n", my, pf);
	// return (0);


	test_str(10, " >%.s<  ", "hello");
	// test_str(11, "%-1s", "");
	// test_str(12, " %-2s", "1");
	// test_str(13, "%-3s ", "");
	// test_str(14, " %-0s ", "");
	// test_str(15, " %-s ", "-");
	// test_str(16, " %-1s %-2s ", "", "-");
	// test_str(17, " %-3s %-4s ", " - ", "");
	test_str1(18, "|%-2s|%-3s|%-4s|%-5s|", " - ", "", "4", "");
	// test_str(19, " %-3s %-3s %-4s %-5s %-3s ", " - ", "", "4", "", "2 ");
}