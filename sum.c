#include <stdarg.h>
#include "main.h"

int sum(int n , ...)
{
va_list args;
int i;
int total = 0;
va_start(args, n);
for (i = 0 ; i < n ; i++)
total += va_arg(args, int);

va_end(args);
return (total);
}
