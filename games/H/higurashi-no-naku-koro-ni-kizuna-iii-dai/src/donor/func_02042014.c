/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0213689c from https://github.com/persecom/radiant-historia-decomp src/auto/main_02135F40.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
extern void func_02006618(void *, s32, u32);
extern void func_0204161c(void *, u16 *, u16 *);
#pragma opt_lifetimes on
u16 func_02042014(u8 *arg0) {
    u16 sp2;
    u16 sp0;
    u16 r4;
    u16 r3;
    u16 r2;
    u16 r7;

    if (arg0 == ((void *) 0)) {
        return 0;
    }
    func_0204161c(arg0, &sp2, &sp0);
    r4 = sp2;
    if (r4 == 0) {
        return 0;
    }
    r3 = *(u16 *) (arg0 + 0x1a);
    if (r3 + r4 <= 0x1800) {
        r2 = r4;
        r7 = 0;
    } else {
        r2 = 0x1800 - r3;
        r7 = (r3 + r4) - 0x1800;
    }
    func_02006618(*(u8 **) (arg0 + 4) + r3, 0, r2);
    if (r7 != 0) {
        func_02006618(*(u8 **) (arg0 + 4), 0, r7);
    }
    *(u16 *) (arg0 + 0x2a) = 0;
    return r4;
}
extern void func_02006618(void *, s32, u32);
