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
extern u8 data_020fd860;
extern u8 data_020fd890;
extern u8 data_020fd8b8;
extern u8 data_020fd8d0;
extern u8 data_020fd8e0;
extern u8 data_020fd8e8;
extern u8 data_020fd8f0;
extern u8 data_020fd8f8;
extern u8 data_020fd900;
extern u8 data_020fd904;
extern u8 data_020fd908;
extern u8 data_020fd90c;
extern u8 data_020fd910;
extern u8 data_020fd914;
extern u8 data_020fd918;
extern u8 data_020fd91c;
extern u8 data_020fd920;
extern u8 data_020fd924;
extern u8 data_020fd928;
extern u8 data_020fd92c;
extern u8 data_020fd930;
extern void func_020d670c(Buf *, void *, s32);
extern void func_020d6588(Buf *, Buf *, Buf *);
void func_020d67a8(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_020d670c(dst, &data_020fd860, -20);
            return;
        case -53:
            func_020d670c(dst, &data_020fd890, -16);
            return;
        case -32:
            func_020d670c(dst, &data_020fd8b8, -10);
            return;
        case -16:
            func_020d670c(dst, &data_020fd8d0, -5);
            return;
        case -8:
            func_020d670c(dst, &data_020fd8e0, -3);
            return;
        case -7:
            func_020d670c(dst, &data_020fd8e8, -3);
            return;
        case -6:
            func_020d670c(dst, &data_020fd8f0, -2);
            return;
        case -5:
            func_020d670c(dst, &data_020fd8f8, -2);
            return;
        case -4:
            func_020d670c(dst, &data_020fd900, -2);
            return;
        case -3:
            func_020d670c(dst, &data_020fd904, -1);
            return;
        case -2:
            func_020d670c(dst, &data_020fd908, -1);
            return;
        case -1:
            func_020d670c(dst, &data_020fd90c, -1);
            return;
        case 0:
            func_020d670c(dst, &data_020fd910, 0);
            return;
        case 1:
            func_020d670c(dst, &data_020fd914, 0);
            return;
        case 2:
            func_020d670c(dst, &data_020fd918, 0);
            return;
        case 3:
            func_020d670c(dst, &data_020fd91c, 0);
            return;
        case 4:
            func_020d670c(dst, &data_020fd920, 1);
            return;
        case 5:
            func_020d670c(dst, &data_020fd924, 1);
            return;
        case 6:
            func_020d670c(dst, &data_020fd928, 1);
            return;
        case 7:
            func_020d670c(dst, &data_020fd92c, 2);
            return;
        case 8:
            func_020d670c(dst, &data_020fd930, 2);
            return;
        default:
            func_020d67a8(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_020d6588(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_020d670c(&tmp2, &data_020fd914, 0);
                } else {
                    func_020d670c(&tmp2, &data_020fd90c, -1);
                }
                func_020d6588(dst, &tmp, &tmp2);
            }
            return;
    }
}
