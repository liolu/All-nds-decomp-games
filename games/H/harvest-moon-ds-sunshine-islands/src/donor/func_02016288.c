/* compiler: 2.0/sp1p5  */
/* func_0213f608 from harvest-moon-ds/src/auto/func_0213f608.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern s32 data_027e0000;
extern s32 data_020cffbc;
s32 func_02016288(u32 mask) {
    s32 i  = 0;
    s32 *p = &data_027e0000;

    for (; i < 0x16; i++) {
        if (mask & 1) {
            if (i >= 8 && i <= 0xB) {
                return *(s32 *) ((s8 *) &data_020cffbc + (i - 8) * 0xC);
            }
            if (i >= 3 && i <= 6) {
                return *(s32 *) ((s8 *) &data_020cffbc + (i + 1) * 0xC);
            }
            return *p;
        }
        mask >>= 1;
        p++;
    }
    return 0;
}
