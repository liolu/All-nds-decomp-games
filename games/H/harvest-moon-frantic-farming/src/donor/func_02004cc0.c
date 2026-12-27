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
extern u8 data_020e0144;
extern u8 data_020e0174;
extern u8 data_020e019c;
extern u8 data_020e01b4;
extern u8 data_020e01c4;
extern u8 data_020e01cc;
extern u8 data_020e01d4;
extern u8 data_020e01dc;
extern u8 data_020e01e4;
extern u8 data_020e01e8;
extern u8 data_020e01ec;
extern u8 data_020e01f0;
extern u8 data_020e01f4;
extern u8 data_020e01f8;
extern u8 data_020e01fc;
extern u8 data_020e0200;
extern u8 data_020e0204;
extern u8 data_020e0208;
extern u8 data_020e020c;
extern u8 data_020e0210;
extern u8 data_020e0214;
extern void func_02004c24(Buf *, void *, s32);
extern void func_02004aa0(Buf *, Buf *, Buf *);
void func_02004cc0(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02004c24(dst, &data_020e0144, -20);
            return;
        case -53:
            func_02004c24(dst, &data_020e0174, -16);
            return;
        case -32:
            func_02004c24(dst, &data_020e019c, -10);
            return;
        case -16:
            func_02004c24(dst, &data_020e01b4, -5);
            return;
        case -8:
            func_02004c24(dst, &data_020e01c4, -3);
            return;
        case -7:
            func_02004c24(dst, &data_020e01cc, -3);
            return;
        case -6:
            func_02004c24(dst, &data_020e01d4, -2);
            return;
        case -5:
            func_02004c24(dst, &data_020e01dc, -2);
            return;
        case -4:
            func_02004c24(dst, &data_020e01e4, -2);
            return;
        case -3:
            func_02004c24(dst, &data_020e01e8, -1);
            return;
        case -2:
            func_02004c24(dst, &data_020e01ec, -1);
            return;
        case -1:
            func_02004c24(dst, &data_020e01f0, -1);
            return;
        case 0:
            func_02004c24(dst, &data_020e01f4, 0);
            return;
        case 1:
            func_02004c24(dst, &data_020e01f8, 0);
            return;
        case 2:
            func_02004c24(dst, &data_020e01fc, 0);
            return;
        case 3:
            func_02004c24(dst, &data_020e0200, 0);
            return;
        case 4:
            func_02004c24(dst, &data_020e0204, 1);
            return;
        case 5:
            func_02004c24(dst, &data_020e0208, 1);
            return;
        case 6:
            func_02004c24(dst, &data_020e020c, 1);
            return;
        case 7:
            func_02004c24(dst, &data_020e0210, 2);
            return;
        case 8:
            func_02004c24(dst, &data_020e0214, 2);
            return;
        default:
            func_02004cc0(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02004aa0(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02004c24(&tmp2, &data_020e01f8, 0);
                } else {
                    func_02004c24(&tmp2, &data_020e01f0, -1);
                }
                func_02004aa0(dst, &tmp, &tmp2);
            }
            return;
    }
}
