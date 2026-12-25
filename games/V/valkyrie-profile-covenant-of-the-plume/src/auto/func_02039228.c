/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212a788 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02129A6C.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
extern void func_02039228(u8 *);
void func_020391dc(u16 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_02039214(u16 *arg0, u32 arg1, u32 arg2, s32 arg3);
extern void *func_0203efec(void *);
extern void func_020391dc(u16 *, s32, s32, s32);
extern void func_02039214(u16 *, u32, u32, s32);
void func_02039228(u8 *self) {
    s32 f58 = *(s32 *) (self + 0x58);
    s32 b   = *(s32 *) (self + 0x54);
    s32 c;
    s32 a   = *(s32 *) (self + 0x70) + f58 - 1;
    s32 f68 = *(s32 *) (self + 0x68);
    s32 f5c = *(s32 *) (self + 0x5c);
    s32 f40 = *(s32 *) (self + 0x40);
    s32 f44 = *(s32 *) (self + 0x44);
    s32 n, q1, q2;
    s32 r4;
    r4 = f58 - 1 - a % f58;
    n  = (s32) func_0203efec(*(void **) (self + 8));
    c  = *(s32 *) (self + 0x50);
    q1 = n * f58 / c;
    q2 = a / f58;
    if (q2 * c <= n) {
        q1 -= r4;
    }
    *(s32 *) (self + 0x90) = q1;
    *(s32 *) (self + 0x94) = n * b;
    if (f68 + q1 < f40) {
        return;
    }
    f68 += q1;
    f68 -= f40;
    if (*(s32 *) (self + 0x50) == 2) {
        func_020391dc((u16 *) f5c, f40, f44, f68);
    } else {
        func_02039214((u16 *) f5c, f40, f44, f68);
    }
}
