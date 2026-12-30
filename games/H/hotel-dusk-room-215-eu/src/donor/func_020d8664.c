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
extern u8 data_02100848;
extern u8 data_02100878;
extern u8 data_021008a0;
extern u8 data_021008b8;
extern u8 data_021008c8;
extern u8 data_021008d0;
extern u8 data_021008d8;
extern u8 data_021008e0;
extern u8 data_021008e8;
extern u8 data_021008ec;
extern u8 data_021008f0;
extern u8 data_021008f4;
extern u8 data_021008f8;
extern u8 data_021008fc;
extern u8 data_02100900;
extern u8 data_02100904;
extern u8 data_02100908;
extern u8 data_0210090c;
extern u8 data_02100910;
extern u8 data_02100914;
extern u8 data_02100918;
extern void func_020d85c8(Buf *, void *, s32);
extern void func_020d8444(Buf *, Buf *, Buf *);
void func_020d8664(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_020d85c8(dst, &data_02100848, -20);
            return;
        case -53:
            func_020d85c8(dst, &data_02100878, -16);
            return;
        case -32:
            func_020d85c8(dst, &data_021008a0, -10);
            return;
        case -16:
            func_020d85c8(dst, &data_021008b8, -5);
            return;
        case -8:
            func_020d85c8(dst, &data_021008c8, -3);
            return;
        case -7:
            func_020d85c8(dst, &data_021008d0, -3);
            return;
        case -6:
            func_020d85c8(dst, &data_021008d8, -2);
            return;
        case -5:
            func_020d85c8(dst, &data_021008e0, -2);
            return;
        case -4:
            func_020d85c8(dst, &data_021008e8, -2);
            return;
        case -3:
            func_020d85c8(dst, &data_021008ec, -1);
            return;
        case -2:
            func_020d85c8(dst, &data_021008f0, -1);
            return;
        case -1:
            func_020d85c8(dst, &data_021008f4, -1);
            return;
        case 0:
            func_020d85c8(dst, &data_021008f8, 0);
            return;
        case 1:
            func_020d85c8(dst, &data_021008fc, 0);
            return;
        case 2:
            func_020d85c8(dst, &data_02100900, 0);
            return;
        case 3:
            func_020d85c8(dst, &data_02100904, 0);
            return;
        case 4:
            func_020d85c8(dst, &data_02100908, 1);
            return;
        case 5:
            func_020d85c8(dst, &data_0210090c, 1);
            return;
        case 6:
            func_020d85c8(dst, &data_02100910, 1);
            return;
        case 7:
            func_020d85c8(dst, &data_02100914, 2);
            return;
        case 8:
            func_020d85c8(dst, &data_02100918, 2);
            return;
        default:
            func_020d8664(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_020d8444(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_020d85c8(&tmp2, &data_021008fc, 0);
                } else {
                    func_020d85c8(&tmp2, &data_021008f4, -1);
                }
                func_020d8444(dst, &tmp, &tmp2);
            }
            return;
    }
}
