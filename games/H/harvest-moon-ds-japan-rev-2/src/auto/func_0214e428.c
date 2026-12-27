/* func_02015e00 from atama-de-do-kotencotenco/src/donor/func_02015e00.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_021c0cb4;
extern u8 data_021c0ce4;
extern u8 data_021c0d0c;
extern u8 data_021c0d24;
extern u8 data_021c0d34;
extern u8 data_021c0d3c;
extern u8 data_021c0d44;
extern u8 data_021c0d4c;
extern u8 data_021c0d54;
extern u8 data_021c0d58;
extern u8 data_021c0d5c;
extern u8 data_021c0d60;
extern u8 data_021c0d64;
extern u8 data_021c0d68;
extern u8 data_021c0d6c;
extern u8 data_021c0d70;
extern u8 data_021c0d74;
extern u8 data_021c0d78;
extern u8 data_021c0d7c;
extern u8 data_021c0d80;
extern u8 data_021c0d84;
extern void func_0214e808(Buf *, void *, s32);
extern void func_0214e8cc(Buf *, Buf *, Buf *);
void func_0214e428(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_0214e808(dst, &data_021c0cb4, -20);
            return;
        case -53:
            func_0214e808(dst, &data_021c0ce4, -16);
            return;
        case -32:
            func_0214e808(dst, &data_021c0d0c, -10);
            return;
        case -16:
            func_0214e808(dst, &data_021c0d24, -5);
            return;
        case -8:
            func_0214e808(dst, &data_021c0d34, -3);
            return;
        case -7:
            func_0214e808(dst, &data_021c0d3c, -3);
            return;
        case -6:
            func_0214e808(dst, &data_021c0d44, -2);
            return;
        case -5:
            func_0214e808(dst, &data_021c0d4c, -2);
            return;
        case -4:
            func_0214e808(dst, &data_021c0d54, -2);
            return;
        case -3:
            func_0214e808(dst, &data_021c0d58, -1);
            return;
        case -2:
            func_0214e808(dst, &data_021c0d5c, -1);
            return;
        case -1:
            func_0214e808(dst, &data_021c0d60, -1);
            return;
        case 0:
            func_0214e808(dst, &data_021c0d64, 0);
            return;
        case 1:
            func_0214e808(dst, &data_021c0d68, 0);
            return;
        case 2:
            func_0214e808(dst, &data_021c0d6c, 0);
            return;
        case 3:
            func_0214e808(dst, &data_021c0d70, 0);
            return;
        case 4:
            func_0214e808(dst, &data_021c0d74, 1);
            return;
        case 5:
            func_0214e808(dst, &data_021c0d78, 1);
            return;
        case 6:
            func_0214e808(dst, &data_021c0d7c, 1);
            return;
        case 7:
            func_0214e808(dst, &data_021c0d80, 2);
            return;
        case 8:
            func_0214e808(dst, &data_021c0d84, 2);
            return;
        default:
            func_0214e428(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_0214e8cc(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_0214e808(&tmp2, &data_021c0d68, 0);
                } else {
                    func_0214e808(&tmp2, &data_021c0d60, -1);
                }
                func_0214e8cc(dst, &tmp, &tmp2);
            }
            return;
    }
}
