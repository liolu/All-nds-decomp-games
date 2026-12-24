/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212a4a4 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02129A6C.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
void func_02035e18(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        *(s32 *) (arg0 + 0xac) = 0;
    } else {
        *(s32 *) (arg0 + 0xac) = 1;
    }
}
