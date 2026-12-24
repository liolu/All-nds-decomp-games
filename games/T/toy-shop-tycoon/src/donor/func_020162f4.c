/* compiler: 2.0/sp1p5  */
/* func_02015e00 from atama-de-do-kotencotenco/src/donor/func_02015e00.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_0207b7b4;
extern u8 data_0207b7e4;
extern u8 data_0207b80c;
extern u8 data_0207b824;
extern u8 data_0207b834;
extern u8 data_0207b83c;
extern u8 data_0207b844;
extern u8 data_0207b84c;
extern u8 data_0207b854;
extern u8 data_0207b858;
extern u8 data_0207b85c;
extern u8 data_0207b860;
extern u8 data_0207b864;
extern u8 data_0207b868;
extern u8 data_0207b86c;
extern u8 data_0207b870;
extern u8 data_0207b874;
extern u8 data_0207b878;
extern u8 data_0207b87c;
extern u8 data_0207b880;
extern u8 data_0207b884;
extern void func_02016258(Buf *, void *, s32);
extern void func_020160d4(Buf *, Buf *, Buf *);
void func_020162f4(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02016258(dst, &data_0207b7b4, -20);
            return;
        case -53:
            func_02016258(dst, &data_0207b7e4, -16);
            return;
        case -32:
            func_02016258(dst, &data_0207b80c, -10);
            return;
        case -16:
            func_02016258(dst, &data_0207b824, -5);
            return;
        case -8:
            func_02016258(dst, &data_0207b834, -3);
            return;
        case -7:
            func_02016258(dst, &data_0207b83c, -3);
            return;
        case -6:
            func_02016258(dst, &data_0207b844, -2);
            return;
        case -5:
            func_02016258(dst, &data_0207b84c, -2);
            return;
        case -4:
            func_02016258(dst, &data_0207b854, -2);
            return;
        case -3:
            func_02016258(dst, &data_0207b858, -1);
            return;
        case -2:
            func_02016258(dst, &data_0207b85c, -1);
            return;
        case -1:
            func_02016258(dst, &data_0207b860, -1);
            return;
        case 0:
            func_02016258(dst, &data_0207b864, 0);
            return;
        case 1:
            func_02016258(dst, &data_0207b868, 0);
            return;
        case 2:
            func_02016258(dst, &data_0207b86c, 0);
            return;
        case 3:
            func_02016258(dst, &data_0207b870, 0);
            return;
        case 4:
            func_02016258(dst, &data_0207b874, 1);
            return;
        case 5:
            func_02016258(dst, &data_0207b878, 1);
            return;
        case 6:
            func_02016258(dst, &data_0207b87c, 1);
            return;
        case 7:
            func_02016258(dst, &data_0207b880, 2);
            return;
        case 8:
            func_02016258(dst, &data_0207b884, 2);
            return;
        default:
            func_020162f4(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_020160d4(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02016258(&tmp2, &data_0207b868, 0);
                } else {
                    func_02016258(&tmp2, &data_0207b860, -1);
                }
                func_020160d4(dst, &tmp, &tmp2);
            }
            return;
    }
}
