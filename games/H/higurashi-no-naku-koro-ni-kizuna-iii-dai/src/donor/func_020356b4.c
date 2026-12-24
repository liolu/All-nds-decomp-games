/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02129c6c from https://github.com/persecom/radiant-historia-decomp src/auto/main_02129A6C.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;
#pragma opt_propagation off
void func_020356b4(u8 *arg0) {
    u8 z = 0;
    u32 i;
    u8 *p;
    *(u32 *) (arg0 + 0xc4) = 0;
    *(s16 *) (arg0 + 0xd8) = 0;
    *(s16 *) (arg0 + 0xda) = -0x80;
    *(s16 *) (arg0 + 0xdc) = -0x80;
    p                      = arg0 + 0xc8;
    i                      = 4;
    do {
        p[0] = z;
        p[1] = z;
        p[2] = z;
        p[3] = z;
        p += 4;
    } while (--i != 0);
}
