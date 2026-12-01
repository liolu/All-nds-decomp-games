/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

extern double func_0205fbb8(double x);

/* func_0205fbb8 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/MSL/src/math/s_fabs.c (license: none), reused by
 * tools/donor_match.py */
double func_0205fbb8(double x)

{
    (((int *) &x)[1]) &= 0x7fffffff;
    return x;
}
