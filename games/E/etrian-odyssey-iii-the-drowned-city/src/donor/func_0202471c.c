/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02123278 from https://github.com/persecom/radiant-historia-decomp src/auto/main_021231B0.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef unsigned int u32;
void func_0202471c(u32 *arg0, u32 *arg1, s32 arg2, u32 arg3) {
    if ((arg3 & 4) == 0) {
        u32 x   = arg1[0];
        u32 y   = arg1[1];
        u32 z   = arg1[2];
        arg0[1] = x;
        arg0[1] = x;
        arg0[2] = y;
        arg0[3] = z;
    } else {
        arg0[0] |= 1;
    }
    arg0[0] |= 0x18;
}
