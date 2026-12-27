/* func_02015e00 from atama-de-do-kotencotenco/src/donor/func_02015e00.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_021ed5fc;
extern u8 data_021ed62c;
extern u8 data_021ed654;
extern u8 data_021ed66c;
extern u8 data_021ed67c;
extern u8 data_021ed684;
extern u8 data_021ed68c;
extern u8 data_021ed694;
extern u8 data_021ed69c;
extern u8 data_021ed6a0;
extern u8 data_021ed6a4;
extern u8 data_021ed6a8;
extern u8 data_021ed6ac;
extern u8 data_021ed6b0;
extern u8 data_021ed6b4;
extern u8 data_021ed6b8;
extern u8 data_021ed6bc;
extern u8 data_021ed6c0;
extern u8 data_021ed6c4;
extern u8 data_021ed6c8;
extern u8 data_021ed6cc;
extern void func_02157ae0(Buf *, void *, s32);
extern void func_02157ba4(Buf *, Buf *, Buf *);
void func_02157700(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02157ae0(dst, &data_021ed5fc, -20);
            return;
        case -53:
            func_02157ae0(dst, &data_021ed62c, -16);
            return;
        case -32:
            func_02157ae0(dst, &data_021ed654, -10);
            return;
        case -16:
            func_02157ae0(dst, &data_021ed66c, -5);
            return;
        case -8:
            func_02157ae0(dst, &data_021ed67c, -3);
            return;
        case -7:
            func_02157ae0(dst, &data_021ed684, -3);
            return;
        case -6:
            func_02157ae0(dst, &data_021ed68c, -2);
            return;
        case -5:
            func_02157ae0(dst, &data_021ed694, -2);
            return;
        case -4:
            func_02157ae0(dst, &data_021ed69c, -2);
            return;
        case -3:
            func_02157ae0(dst, &data_021ed6a0, -1);
            return;
        case -2:
            func_02157ae0(dst, &data_021ed6a4, -1);
            return;
        case -1:
            func_02157ae0(dst, &data_021ed6a8, -1);
            return;
        case 0:
            func_02157ae0(dst, &data_021ed6ac, 0);
            return;
        case 1:
            func_02157ae0(dst, &data_021ed6b0, 0);
            return;
        case 2:
            func_02157ae0(dst, &data_021ed6b4, 0);
            return;
        case 3:
            func_02157ae0(dst, &data_021ed6b8, 0);
            return;
        case 4:
            func_02157ae0(dst, &data_021ed6bc, 1);
            return;
        case 5:
            func_02157ae0(dst, &data_021ed6c0, 1);
            return;
        case 6:
            func_02157ae0(dst, &data_021ed6c4, 1);
            return;
        case 7:
            func_02157ae0(dst, &data_021ed6c8, 2);
            return;
        case 8:
            func_02157ae0(dst, &data_021ed6cc, 2);
            return;
        default:
            func_02157700(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02157ba4(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02157ae0(&tmp2, &data_021ed6b0, 0);
                } else {
                    func_02157ae0(&tmp2, &data_021ed6a8, -1);
                }
                func_02157ba4(dst, &tmp, &tmp2);
            }
            return;
    }
}
