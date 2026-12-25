/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02136930 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02135F40.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
u32 func_02044f20(u8 *arg0) {
    if (arg0 == ((void *) 0)) {
        return 0;
    }
    return (u32) * (u16 *) (arg0 + 0x1c) >> 1;
}
