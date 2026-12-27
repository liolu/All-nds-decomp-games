/* func_02015e00 from atama-de-do-kotencotenco/src/donor/func_02015e00.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_021bf808;
extern u8 data_021bf838;
extern u8 data_021bf860;
extern u8 data_021bf878;
extern u8 data_021bf888;
extern u8 data_021bf890;
extern u8 data_021bf898;
extern u8 data_021bf8a0;
extern u8 data_021bf8a8;
extern u8 data_021bf8ac;
extern u8 data_021bf8b0;
extern u8 data_021bf8b4;
extern u8 data_021bf8b8;
extern u8 data_021bf8bc;
extern u8 data_021bf8c0;
extern u8 data_021bf8c4;
extern u8 data_021bf8c8;
extern u8 data_021bf8cc;
extern u8 data_021bf8d0;
extern u8 data_021bf8d4;
extern u8 data_021bf8d8;
extern void func_02143860(Buf *, void *, s32);
extern void func_021436dc(Buf *, Buf *, Buf *);
void func_021438fc(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02143860(dst, &data_021bf808, -20);
            return;
        case -53:
            func_02143860(dst, &data_021bf838, -16);
            return;
        case -32:
            func_02143860(dst, &data_021bf860, -10);
            return;
        case -16:
            func_02143860(dst, &data_021bf878, -5);
            return;
        case -8:
            func_02143860(dst, &data_021bf888, -3);
            return;
        case -7:
            func_02143860(dst, &data_021bf890, -3);
            return;
        case -6:
            func_02143860(dst, &data_021bf898, -2);
            return;
        case -5:
            func_02143860(dst, &data_021bf8a0, -2);
            return;
        case -4:
            func_02143860(dst, &data_021bf8a8, -2);
            return;
        case -3:
            func_02143860(dst, &data_021bf8ac, -1);
            return;
        case -2:
            func_02143860(dst, &data_021bf8b0, -1);
            return;
        case -1:
            func_02143860(dst, &data_021bf8b4, -1);
            return;
        case 0:
            func_02143860(dst, &data_021bf8b8, 0);
            return;
        case 1:
            func_02143860(dst, &data_021bf8bc, 0);
            return;
        case 2:
            func_02143860(dst, &data_021bf8c0, 0);
            return;
        case 3:
            func_02143860(dst, &data_021bf8c4, 0);
            return;
        case 4:
            func_02143860(dst, &data_021bf8c8, 1);
            return;
        case 5:
            func_02143860(dst, &data_021bf8cc, 1);
            return;
        case 6:
            func_02143860(dst, &data_021bf8d0, 1);
            return;
        case 7:
            func_02143860(dst, &data_021bf8d4, 2);
            return;
        case 8:
            func_02143860(dst, &data_021bf8d8, 2);
            return;
        default:
            func_021438fc(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_021436dc(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02143860(&tmp2, &data_021bf8bc, 0);
                } else {
                    func_02143860(&tmp2, &data_021bf8b4, -1);
                }
                func_021436dc(dst, &tmp, &tmp2);
            }
            return;
    }
}
