/* func_02156ff0 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/MSL/src/math/s_copysign.c (license: none), reused by
 * tools/donor_match.py */
extern double func_02156ff0(double x, double y);
double func_02156ff0(double x, double y)

{
    (((int *) &x)[1]) = ((((int *) &x)[1]) & 0x7FFFFFFF) | ((((int *) &y)[1]) & 0x80000000);
    return x;
}
