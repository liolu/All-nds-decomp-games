/* compiler: 2.0/sp1p5  */
/* func_020c6240 from lego-star-wars-ii-the-original-trilogy/src/auto/func_020c6240.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
void func_0206e6d4(s32 a0, s32 a1, s32 a2) {
    u32 cnt;
    s32 off;
    s32 base;
    s32 i;
    u32 idx;
    u32 ent;
    u32 p;
    u32 v;
    s32 *q;
    cnt  = *(u8 *) (a0 + 0x18);
    off  = *(s32 *) (a0 + 0x8);
    base = a0 + off;
    for (i = 0; i < cnt; i++) {
        idx = *(u16 *) (base + 0xA);
        ent = *(u16 *) ((u8 *) base + 4 + idx);
        p   = (u32) ((u8 *) base + 4 + idx) + ent * i;
        v   = *(s32 *) (p + 4);
        q   = (s32 *) (base + v + 0x10);
        if (a1 != 0) {
            *q |= a2;
        } else {
            *q &= ~a2;
        }
    }
}
