/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0211d7a4 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0211CDC8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern u8 data_020f9670[];
extern void func_02021e30(u32, void *, s32);
void func_0201ef98(void) {
    u32 *p = (u32 *) data_020f9670;
    func_02021e30(p[0], p + 1, 0x3e);
    p[0x3f] &= ~1;
    p[0x3f] &= ~2;
}
