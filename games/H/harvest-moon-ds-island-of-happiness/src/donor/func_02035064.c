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
extern u8 data_020cf084;
extern u8 data_020cf0b4;
extern u8 data_020cf0dc;
extern u8 data_020cf0f4;
extern u8 data_020cf104;
extern u8 data_020cf10c;
extern u8 data_020cf114;
extern u8 data_020cf11c;
extern u8 data_020cf124;
extern u8 data_020cf128;
extern u8 data_020cf12c;
extern u8 data_020cf130;
extern u8 data_020cf134;
extern u8 data_020cf138;
extern u8 data_020cf13c;
extern u8 data_020cf140;
extern u8 data_020cf144;
extern u8 data_020cf148;
extern u8 data_020cf14c;
extern u8 data_020cf150;
extern u8 data_020cf154;
extern void func_02034fc8(Buf *, void *, s32);
extern void func_02034e44(Buf *, Buf *, Buf *);
void func_02035064(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02034fc8(dst, &data_020cf084, -20);
            return;
        case -53:
            func_02034fc8(dst, &data_020cf0b4, -16);
            return;
        case -32:
            func_02034fc8(dst, &data_020cf0dc, -10);
            return;
        case -16:
            func_02034fc8(dst, &data_020cf0f4, -5);
            return;
        case -8:
            func_02034fc8(dst, &data_020cf104, -3);
            return;
        case -7:
            func_02034fc8(dst, &data_020cf10c, -3);
            return;
        case -6:
            func_02034fc8(dst, &data_020cf114, -2);
            return;
        case -5:
            func_02034fc8(dst, &data_020cf11c, -2);
            return;
        case -4:
            func_02034fc8(dst, &data_020cf124, -2);
            return;
        case -3:
            func_02034fc8(dst, &data_020cf128, -1);
            return;
        case -2:
            func_02034fc8(dst, &data_020cf12c, -1);
            return;
        case -1:
            func_02034fc8(dst, &data_020cf130, -1);
            return;
        case 0:
            func_02034fc8(dst, &data_020cf134, 0);
            return;
        case 1:
            func_02034fc8(dst, &data_020cf138, 0);
            return;
        case 2:
            func_02034fc8(dst, &data_020cf13c, 0);
            return;
        case 3:
            func_02034fc8(dst, &data_020cf140, 0);
            return;
        case 4:
            func_02034fc8(dst, &data_020cf144, 1);
            return;
        case 5:
            func_02034fc8(dst, &data_020cf148, 1);
            return;
        case 6:
            func_02034fc8(dst, &data_020cf14c, 1);
            return;
        case 7:
            func_02034fc8(dst, &data_020cf150, 2);
            return;
        case 8:
            func_02034fc8(dst, &data_020cf154, 2);
            return;
        default:
            func_02035064(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02034e44(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02034fc8(&tmp2, &data_020cf138, 0);
                } else {
                    func_02034fc8(&tmp2, &data_020cf130, -1);
                }
                func_02034e44(dst, &tmp, &tmp2);
            }
            return;
    }
}
