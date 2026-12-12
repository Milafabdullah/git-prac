#include "main.h"
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);

	while (format[i] != '\0')
	{
		_putchar(format[i]);
		count++;
		i++;
	}

	va_end(args);
	return (count);
}
