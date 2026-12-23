/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020ae05c from https://github.com/persecom/radiant-historia-decomp src/auto/main_020ADFB4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
u8 func_0207a25c(u32 arg0, u32 arg1) {
    u32 i;
    u32 pow10 = 1;
    u32 count;
    if (arg0 == 0 && arg1 == 1) {
        return 0;
    }
    count = arg1 - 1;
    for (i = 0; i < count; i++) {
        pow10 *= 10;
    }
    if (arg0 < pow10) {
        return 10;
    }
    for (i = 0; i < count; i++) {
        arg0 /= 10;
    }
    return arg0 % 10;
}
