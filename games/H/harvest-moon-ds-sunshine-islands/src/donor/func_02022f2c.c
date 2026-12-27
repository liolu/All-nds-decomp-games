/* compiler: 2.0/sp1p5  */
/* func_0214b444 from harvest-moon-ds/src/donor/func_0214b444.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_020bbca4;
extern u8 data_020bbcd4;
extern u8 data_020bbcfc;
extern u8 data_020bbd14;
extern u8 data_020bbd24;
extern u8 data_020bbd2c;
extern u8 data_020bbd34;
extern u8 data_020bbd3c;
extern u8 data_020bbd44;
extern u8 data_020bbd48;
extern u8 data_020bbd4c;
extern u8 data_020bbd50;
extern u8 data_020bbd54;
extern u8 data_020bbd58;
extern u8 data_020bbd5c;
extern u8 data_020bbd60;
extern u8 data_020bbd64;
extern u8 data_020bbd68;
extern u8 data_020bbd6c;
extern u8 data_020bbd70;
extern u8 data_020bbd74;
extern void func_02022e90(Buf *, void *, s32);
extern void func_02022d0c(Buf *, Buf *, Buf *);
void func_02022f2c(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02022e90(dst, &data_020bbca4, -20);
            return;
        case -53:
            func_02022e90(dst, &data_020bbcd4, -16);
            return;
        case -32:
            func_02022e90(dst, &data_020bbcfc, -10);
            return;
        case -16:
            func_02022e90(dst, &data_020bbd14, -5);
            return;
        case -8:
            func_02022e90(dst, &data_020bbd24, -3);
            return;
        case -7:
            func_02022e90(dst, &data_020bbd2c, -3);
            return;
        case -6:
            func_02022e90(dst, &data_020bbd34, -2);
            return;
        case -5:
            func_02022e90(dst, &data_020bbd3c, -2);
            return;
        case -4:
            func_02022e90(dst, &data_020bbd44, -2);
            return;
        case -3:
            func_02022e90(dst, &data_020bbd48, -1);
            return;
        case -2:
            func_02022e90(dst, &data_020bbd4c, -1);
            return;
        case -1:
            func_02022e90(dst, &data_020bbd50, -1);
            return;
        case 0:
            func_02022e90(dst, &data_020bbd54, 0);
            return;
        case 1:
            func_02022e90(dst, &data_020bbd58, 0);
            return;
        case 2:
            func_02022e90(dst, &data_020bbd5c, 0);
            return;
        case 3:
            func_02022e90(dst, &data_020bbd60, 0);
            return;
        case 4:
            func_02022e90(dst, &data_020bbd64, 1);
            return;
        case 5:
            func_02022e90(dst, &data_020bbd68, 1);
            return;
        case 6:
            func_02022e90(dst, &data_020bbd6c, 1);
            return;
        case 7:
            func_02022e90(dst, &data_020bbd70, 2);
            return;
        case 8:
            func_02022e90(dst, &data_020bbd74, 2);
            return;
        default:
            func_02022f2c(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02022d0c(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02022e90(&tmp2, &data_020bbd58, 0);
                } else {
                    func_02022e90(&tmp2, &data_020bbd50, -1);
                }
                func_02022d0c(dst, &tmp, &tmp2);
            }
            return;
    }
}
