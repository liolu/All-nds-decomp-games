/* compiler: 2.0/sp1p5  */
/* func_02015e00 from atama-de-do-kotencotenco/src/donor/func_02015e00.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_02092bbc;
extern u8 data_02092bec;
extern u8 data_02092c14;
extern u8 data_02092c2c;
extern u8 data_02092c3c;
extern u8 data_02092c44;
extern u8 data_02092c4c;
extern u8 data_02092c54;
extern u8 data_02092c5c;
extern u8 data_02092c60;
extern u8 data_02092c64;
extern u8 data_02092c68;
extern u8 data_02092c6c;
extern u8 data_02092c70;
extern u8 data_02092c74;
extern u8 data_02092c78;
extern u8 data_02092c7c;
extern u8 data_02092c80;
extern u8 data_02092c84;
extern u8 data_02092c88;
extern u8 data_02092c8c;
extern void func_02006660(Buf *, void *, s32);
extern void func_020064dc(Buf *, Buf *, Buf *);
void func_020066fc(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02006660(dst, &data_02092bbc, -20);
            return;
        case -53:
            func_02006660(dst, &data_02092bec, -16);
            return;
        case -32:
            func_02006660(dst, &data_02092c14, -10);
            return;
        case -16:
            func_02006660(dst, &data_02092c2c, -5);
            return;
        case -8:
            func_02006660(dst, &data_02092c3c, -3);
            return;
        case -7:
            func_02006660(dst, &data_02092c44, -3);
            return;
        case -6:
            func_02006660(dst, &data_02092c4c, -2);
            return;
        case -5:
            func_02006660(dst, &data_02092c54, -2);
            return;
        case -4:
            func_02006660(dst, &data_02092c5c, -2);
            return;
        case -3:
            func_02006660(dst, &data_02092c60, -1);
            return;
        case -2:
            func_02006660(dst, &data_02092c64, -1);
            return;
        case -1:
            func_02006660(dst, &data_02092c68, -1);
            return;
        case 0:
            func_02006660(dst, &data_02092c6c, 0);
            return;
        case 1:
            func_02006660(dst, &data_02092c70, 0);
            return;
        case 2:
            func_02006660(dst, &data_02092c74, 0);
            return;
        case 3:
            func_02006660(dst, &data_02092c78, 0);
            return;
        case 4:
            func_02006660(dst, &data_02092c7c, 1);
            return;
        case 5:
            func_02006660(dst, &data_02092c80, 1);
            return;
        case 6:
            func_02006660(dst, &data_02092c84, 1);
            return;
        case 7:
            func_02006660(dst, &data_02092c88, 2);
            return;
        case 8:
            func_02006660(dst, &data_02092c8c, 2);
            return;
        default:
            func_020066fc(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_020064dc(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02006660(&tmp2, &data_02092c70, 0);
                } else {
                    func_02006660(&tmp2, &data_02092c68, -1);
                }
                func_020064dc(dst, &tmp, &tmp2);
            }
            return;
    }
}
