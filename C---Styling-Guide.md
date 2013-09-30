# nomlib C++ Style Guide #

## Indention ##

* Two spaces (no tabs). 

All other tabs must also be converted to spaces.

## Trailing Whitespace ##

Remove all trailing whitespace. This includes whitespace appearing on a blank line.

## Header Files ##

In general, every **.cpp** file should have an associated **.hpp** file. All project header files should reside under **include/nomlib**. There are some common exceptions, such as unit tests and small .cpp files containing just a **main()** function.

### The #define guard ###

All header files must include a **#define** guard to prevent multiple inclusion, with a comment depicting the end of the preprocessing block. The format of the symbol name should be <PROJECT>_<FILE>_HPP.

```
#ifndef NOMLIB_TEMPLATE_HPP
#define NOMLIB_TEMPLATE_HPP

...

#endif // include guard defined
```