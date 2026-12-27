/* func_02015e00 from atama-de-do-kotencotenco/src/donor/func_02015e00.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_021ce130;
extern u8 data_021ce160;
extern u8 data_021ce188;
extern u8 data_021ce1a0;
extern u8 data_021ce1b0;
extern u8 data_021ce1b8;
extern u8 data_021ce1c0;
extern u8 data_021ce1c8;
extern u8 data_021ce1d0;
extern u8 data_021ce1d4;
extern u8 data_021ce1d8;
extern u8 data_021ce1dc;
extern u8 data_021ce1e0;
extern u8 data_021ce1e4;
extern u8 data_021ce1e8;
extern u8 data_021ce1ec;
extern u8 data_021ce1f0;
extern u8 data_021ce1f4;
extern u8 data_021ce1f8;
extern u8 data_021ce1fc;
extern u8 data_021ce200;
extern void func_02137c08(Buf *, void *, s32);
extern void func_02137a84(Buf *, Buf *, Buf *);
void func_02137ca4(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02137c08(dst, &data_021ce130, -20);
            return;
        case -53:
            func_02137c08(dst, &data_021ce160, -16);
            return;
        case -32:
            func_02137c08(dst, &data_021ce188, -10);
            return;
        case -16:
            func_02137c08(dst, &data_021ce1a0, -5);
            return;
        case -8:
            func_02137c08(dst, &data_021ce1b0, -3);
            return;
        case -7:
            func_02137c08(dst, &data_021ce1b8, -3);
            return;
        case -6:
            func_02137c08(dst, &data_021ce1c0, -2);
            return;
        case -5:
            func_02137c08(dst, &data_021ce1c8, -2);
            return;
        case -4:
            func_02137c08(dst, &data_021ce1d0, -2);
            return;
        case -3:
            func_02137c08(dst, &data_021ce1d4, -1);
            return;
        case -2:
            func_02137c08(dst, &data_021ce1d8, -1);
            return;
        case -1:
            func_02137c08(dst, &data_021ce1dc, -1);
            return;
        case 0:
            func_02137c08(dst, &data_021ce1e0, 0);
            return;
        case 1:
            func_02137c08(dst, &data_021ce1e4, 0);
            return;
        case 2:
            func_02137c08(dst, &data_021ce1e8, 0);
            return;
        case 3:
            func_02137c08(dst, &data_021ce1ec, 0);
            return;
        case 4:
            func_02137c08(dst, &data_021ce1f0, 1);
            return;
        case 5:
            func_02137c08(dst, &data_021ce1f4, 1);
            return;
        case 6:
            func_02137c08(dst, &data_021ce1f8, 1);
            return;
        case 7:
            func_02137c08(dst, &data_021ce1fc, 2);
            return;
        case 8:
            func_02137c08(dst, &data_021ce200, 2);
            return;
        default:
            func_02137ca4(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02137a84(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02137c08(&tmp2, &data_021ce1e4, 0);
                } else {
                    func_02137c08(&tmp2, &data_021ce1dc, -1);
                }
                func_02137a84(dst, &tmp, &tmp2);
            }
            return;
    }
}
