/* compiler: 1.2/base */
/* func_02157018 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/MSL/src/math/s_fabs.c (license: none), reused by
 * tools/donor_match.py */
extern double func_02157018(double x);
double func_02157018(double x)

{
    (((int *) &x)[1]) &= 0x7fffffff;
    return x;
}
