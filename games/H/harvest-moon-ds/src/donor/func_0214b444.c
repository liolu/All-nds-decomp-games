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
extern u8 data_021c7664;
extern u8 data_021c7694;
extern u8 data_021c76bc;
extern u8 data_021c76d4;
extern u8 data_021c76e4;
extern u8 data_021c76ec;
extern u8 data_021c76f4;
extern u8 data_021c76fc;
extern u8 data_021c7704;
extern u8 data_021c7708;
extern u8 data_021c770c;
extern u8 data_021c7710;
extern u8 data_021c7714;
extern u8 data_021c7718;
extern u8 data_021c771c;
extern u8 data_021c7720;
extern u8 data_021c7724;
extern u8 data_021c7728;
extern u8 data_021c772c;
extern u8 data_021c7730;
extern u8 data_021c7734;
extern void func_0214b3a8(Buf *, void *, s32);
extern void func_0214b224(Buf *, Buf *, Buf *);
void func_0214b444(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_0214b3a8(dst, &data_021c7664, -20);
            return;
        case -53:
            func_0214b3a8(dst, &data_021c7694, -16);
            return;
        case -32:
            func_0214b3a8(dst, &data_021c76bc, -10);
            return;
        case -16:
            func_0214b3a8(dst, &data_021c76d4, -5);
            return;
        case -8:
            func_0214b3a8(dst, &data_021c76e4, -3);
            return;
        case -7:
            func_0214b3a8(dst, &data_021c76ec, -3);
            return;
        case -6:
            func_0214b3a8(dst, &data_021c76f4, -2);
            return;
        case -5:
            func_0214b3a8(dst, &data_021c76fc, -2);
            return;
        case -4:
            func_0214b3a8(dst, &data_021c7704, -2);
            return;
        case -3:
            func_0214b3a8(dst, &data_021c7708, -1);
            return;
        case -2:
            func_0214b3a8(dst, &data_021c770c, -1);
            return;
        case -1:
            func_0214b3a8(dst, &data_021c7710, -1);
            return;
        case 0:
            func_0214b3a8(dst, &data_021c7714, 0);
            return;
        case 1:
            func_0214b3a8(dst, &data_021c7718, 0);
            return;
        case 2:
            func_0214b3a8(dst, &data_021c771c, 0);
            return;
        case 3:
            func_0214b3a8(dst, &data_021c7720, 0);
            return;
        case 4:
            func_0214b3a8(dst, &data_021c7724, 1);
            return;
        case 5:
            func_0214b3a8(dst, &data_021c7728, 1);
            return;
        case 6:
            func_0214b3a8(dst, &data_021c772c, 1);
            return;
        case 7:
            func_0214b3a8(dst, &data_021c7730, 2);
            return;
        case 8:
            func_0214b3a8(dst, &data_021c7734, 2);
            return;
        default:
            func_0214b444(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_0214b224(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_0214b3a8(&tmp2, &data_021c7718, 0);
                } else {
                    func_0214b3a8(&tmp2, &data_021c7710, -1);
                }
                func_0214b224(dst, &tmp, &tmp2);
            }
            return;
    }
}
