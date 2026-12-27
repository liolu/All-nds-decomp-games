/* func_02015e00 from atama-de-do-kotencotenco/src/donor/func_02015e00.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_021ca41c;
extern u8 data_021ca44c;
extern u8 data_021ca474;
extern u8 data_021ca48c;
extern u8 data_021ca49c;
extern u8 data_021ca4a4;
extern u8 data_021ca4ac;
extern u8 data_021ca4b4;
extern u8 data_021ca4bc;
extern u8 data_021ca4c0;
extern u8 data_021ca4c4;
extern u8 data_021ca4c8;
extern u8 data_021ca4cc;
extern u8 data_021ca4d0;
extern u8 data_021ca4d4;
extern u8 data_021ca4d8;
extern u8 data_021ca4dc;
extern u8 data_021ca4e0;
extern u8 data_021ca4e4;
extern u8 data_021ca4e8;
extern u8 data_021ca4ec;
extern void func_0214e100(Buf *, void *, s32);
extern void func_0214df7c(Buf *, Buf *, Buf *);
void func_0214e19c(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_0214e100(dst, &data_021ca41c, -20);
            return;
        case -53:
            func_0214e100(dst, &data_021ca44c, -16);
            return;
        case -32:
            func_0214e100(dst, &data_021ca474, -10);
            return;
        case -16:
            func_0214e100(dst, &data_021ca48c, -5);
            return;
        case -8:
            func_0214e100(dst, &data_021ca49c, -3);
            return;
        case -7:
            func_0214e100(dst, &data_021ca4a4, -3);
            return;
        case -6:
            func_0214e100(dst, &data_021ca4ac, -2);
            return;
        case -5:
            func_0214e100(dst, &data_021ca4b4, -2);
            return;
        case -4:
            func_0214e100(dst, &data_021ca4bc, -2);
            return;
        case -3:
            func_0214e100(dst, &data_021ca4c0, -1);
            return;
        case -2:
            func_0214e100(dst, &data_021ca4c4, -1);
            return;
        case -1:
            func_0214e100(dst, &data_021ca4c8, -1);
            return;
        case 0:
            func_0214e100(dst, &data_021ca4cc, 0);
            return;
        case 1:
            func_0214e100(dst, &data_021ca4d0, 0);
            return;
        case 2:
            func_0214e100(dst, &data_021ca4d4, 0);
            return;
        case 3:
            func_0214e100(dst, &data_021ca4d8, 0);
            return;
        case 4:
            func_0214e100(dst, &data_021ca4dc, 1);
            return;
        case 5:
            func_0214e100(dst, &data_021ca4e0, 1);
            return;
        case 6:
            func_0214e100(dst, &data_021ca4e4, 1);
            return;
        case 7:
            func_0214e100(dst, &data_021ca4e8, 2);
            return;
        case 8:
            func_0214e100(dst, &data_021ca4ec, 2);
            return;
        default:
            func_0214e19c(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_0214df7c(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_0214e100(&tmp2, &data_021ca4d0, 0);
                } else {
                    func_0214e100(&tmp2, &data_021ca4c8, -1);
                }
                func_0214df7c(dst, &tmp, &tmp2);
            }
            return;
    }
}
