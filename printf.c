int	main(void)
{
	void *p;

	p = NULL;
	int f;
	int n;
	/*
	test_origin("%X", 45, 1);
	test_origin("%X", -458, 2);
	test_origin("%X", 2147483647, 3);
	test_origin("%X", -2147483648, 4);
	test_origin("%X", -2147483649, 5);
	test_origin("%X", -2147483649, 6);
	test_origin("%X", 2147483649556565656, 7);
	test_origin("%X", -45788, 8);
	test_origin("%X", 0, 9);
	*/

	n = ft_printf("%s%d%s\n", "gogogog ", 45, " je");
	f = printf("%s%d%s\n", "gogogog ", 45, " je");
	printf("%d\n", f);
	printf("%d\n", n);

	ft_printf("Test str: %s\n", "Hello World");
	printf("Test str: %s\n", "Hello World");
	ft_printf("Empty string: '%s'\n", "");
	printf("Empty string: '%s'\n", "");
	ft_printf("Int: %d\n", 42);
	printf("Int: %d\n", 42);
	ft_printf("Neg: %d\n", -42);
	printf("Neg: %d\n", -42);
	ft_printf("INT_MAX: %d\n", 2147483647);
	printf("INT_MAX: %d\n", 2147483647);
	ft_printf("INT_MIN: %d\n", -2147483648);
	printf("INT_MIN: %d\n", -2147483648);
	ft_printf("Unsigned: %u\n", 3000000000u);
	printf("Unsigned: %u\n", 3000000000u);
	ft_printf("Hex x: %x\n", 0xabcdef);
	printf("Hex x: %x\n", 0xabcdef);
	ft_printf("Hex X: %X\n", 0xABCDEF);
	printf("Hex X: %X\n", 0xABCDEF);
	int a = 10;
	ft_printf("Pointer: %p\n", a);
	printf("Pointer: %p\n", a);
	ft_printf("Pointer: %p\n", p);
	printf("Pointer: %p\n", p);
	ft_printf("Percent: %%\n");
	printf("Percent: %%\n");
	ft_printf("Mix: %d %s %c %x %p %%\n", -42, "test", 'A', 255, &a);
	printf("Mix: %d %s %c %x %p %%\n", -42, "test", 'A', 255, &a);
	printf("ret = %d\n", ft_printf("Hello"));
	printf("ret = %d\n", printf("Hello"));
	printf("ret = %d\n", ft_printf("%%"));
	printf("ret = %d\n", printf("%%"));
	printf("ret = %d\n", ft_printf("%s", "abc"));
	printf("ret = %d\n", printf("%s", "abc"));
	printf("ret = %d\n", ft_printf("a%cb%cc", '1', '2'));
	printf("ret = %d\n", printf("a%cb%cc", '1', '2'));
	printf("ret = %d\n", ft_printf("%d%d%d", 1, 22, 333));
	printf("ret = %d\n", printf("%d%d%d", 1, 22, 333));
	ft_printf("Test: %%s");
	printf("Test: %%s");
	ft_printf("Bad format: %");
	printf("Bad format: %");
	printf("%c", '\n');
	ft_printf("%s\n", "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa...");
	printf("%s\n", "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa...");
}
