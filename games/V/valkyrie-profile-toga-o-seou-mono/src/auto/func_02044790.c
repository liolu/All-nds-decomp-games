/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021361bc from https://github.com/persecom/radiant-historia-decomp src/auto/main_02135F40.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
extern void func_02044474(void *, u16 *, u16 *);
extern u32 func_02044790(u8 *, u16 *, u16 *);
u32 func_02044790(u8 *arg0, u16 *arg1, u16 *arg2) {
    u16 a;
    u16 b;
    s32 sum;
    func_02044474(arg0, &a, &b);
    sum = *(u16 *) (arg0 + 0x1a) + a;
    if (sum > 0x1800) {
        *arg1 = 0x1800 - *(u16 *) (arg0 + 0x1a);
        *arg2 = sum - 0x1800;
    } else {
        *arg1 = a;
        *arg2 = 0;
    }
    return a;
}
