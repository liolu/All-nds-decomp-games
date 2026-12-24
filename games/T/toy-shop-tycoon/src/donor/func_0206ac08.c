/* compiler: 2.0/sp1p5  */
/* func_020c4070 from lego-star-wars-ii-the-original-trilogy/src/auto/func_020c4070.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern s32 func_0206a964(s32, s32);
extern s32 func_0206ab04(s32, s32);
s32 func_0206ac08(s32 a0, s32 a1) {
    u8 *p = (u8 *) a0;
    u8 *table;
    u32 i;
    s32 result;

    result = 1;
    i      = 0;
    if (i < p[9]) {
        table = p + 8;
        do {
            u32 idx    = *(u16 *) (p + 0xe);
            u32 stride = *(u16 *) (table + idx);
            u32 off    = *(u32 *) (table + idx + stride * i + 4);
            result &= func_0206a964(a0 + off, a1);
            result &= func_0206ab04(a0 + off, a1);
            i++;
        } while (i < p[9]);
    }
    return result;
}
