/* compiler: 2.0/sp1p5  */
/* func_0200c230 from city-life-ds/src/auto/func_0200c230.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u8 data_02083aec;
extern s32 func_0200b6ac(s32 a);
extern s32 func_0200b658(s32 a, s32 b, s32 c);
s32 func_0200bb04(s32 mode, s32 led, s32 force, s32 sync) {
    switch (mode) {
        case 1:
            if (force == 0) {
                if ((u32) (*(u32 *) 0x027FFC3C - *(u32 *) (&data_02083aec + 0x10)) <= 7) {
                    return 0;
                }
            }
            if (led != 0) {
                if (sync != 0) {
                    func_0200b6ac(led);
                } else {
                    func_0200b658(led, 0, 0);
                }
            }
            *(volatile u16 *) 0x04000304 |= 1;
            break;
        case 0:
            *(volatile u16 *) 0x04000304 &= ~1;
            *(u32 *) (&data_02083aec + 0x10) = *(u32 *) 0x027FFC3C;
            if (led != 0) {
                if (sync != 0) {
                    func_0200b6ac(led);
                } else {
                    func_0200b658(led, 0, 0);
                }
            }
            break;
    }
    return 1;
}
