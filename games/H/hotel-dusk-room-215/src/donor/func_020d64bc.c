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
extern u8 data_020fd35c;
extern u8 data_020fd38c;
extern u8 data_020fd3b4;
extern u8 data_020fd3cc;
extern u8 data_020fd3dc;
extern u8 data_020fd3e4;
extern u8 data_020fd3ec;
extern u8 data_020fd3f4;
extern u8 data_020fd3fc;
extern u8 data_020fd400;
extern u8 data_020fd404;
extern u8 data_020fd408;
extern u8 data_020fd40c;
extern u8 data_020fd410;
extern u8 data_020fd414;
extern u8 data_020fd418;
extern u8 data_020fd41c;
extern u8 data_020fd420;
extern u8 data_020fd424;
extern u8 data_020fd428;
extern u8 data_020fd42c;
extern void func_020d6420(Buf *, void *, s32);
extern void func_020d629c(Buf *, Buf *, Buf *);
void func_020d64bc(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_020d6420(dst, &data_020fd35c, -20);
            return;
        case -53:
            func_020d6420(dst, &data_020fd38c, -16);
            return;
        case -32:
            func_020d6420(dst, &data_020fd3b4, -10);
            return;
        case -16:
            func_020d6420(dst, &data_020fd3cc, -5);
            return;
        case -8:
            func_020d6420(dst, &data_020fd3dc, -3);
            return;
        case -7:
            func_020d6420(dst, &data_020fd3e4, -3);
            return;
        case -6:
            func_020d6420(dst, &data_020fd3ec, -2);
            return;
        case -5:
            func_020d6420(dst, &data_020fd3f4, -2);
            return;
        case -4:
            func_020d6420(dst, &data_020fd3fc, -2);
            return;
        case -3:
            func_020d6420(dst, &data_020fd400, -1);
            return;
        case -2:
            func_020d6420(dst, &data_020fd404, -1);
            return;
        case -1:
            func_020d6420(dst, &data_020fd408, -1);
            return;
        case 0:
            func_020d6420(dst, &data_020fd40c, 0);
            return;
        case 1:
            func_020d6420(dst, &data_020fd410, 0);
            return;
        case 2:
            func_020d6420(dst, &data_020fd414, 0);
            return;
        case 3:
            func_020d6420(dst, &data_020fd418, 0);
            return;
        case 4:
            func_020d6420(dst, &data_020fd41c, 1);
            return;
        case 5:
            func_020d6420(dst, &data_020fd420, 1);
            return;
        case 6:
            func_020d6420(dst, &data_020fd424, 1);
            return;
        case 7:
            func_020d6420(dst, &data_020fd428, 2);
            return;
        case 8:
            func_020d6420(dst, &data_020fd42c, 2);
            return;
        default:
            func_020d64bc(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_020d629c(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_020d6420(&tmp2, &data_020fd410, 0);
                } else {
                    func_020d6420(&tmp2, &data_020fd408, -1);
                }
                func_020d629c(dst, &tmp, &tmp2);
            }
            return;
    }
}
