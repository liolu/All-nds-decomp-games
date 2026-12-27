/* compiler: 2.0/sp1p5  */
/* func_020c9f74 from harvest-moon-ds/src/auto/func_020c9f74.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern "C" {
extern s32 func_020358b8(...);
s32 func_020358d0(s32 arg0) {
    return (s32) (((u32) (func_020358b8()) % (u32) (arg0 + 1)));
}
}
