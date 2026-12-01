typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_0206e23c;
extern u8 data_0206e26c;
extern u8 data_0206e294;
extern u8 data_0206e2ac;
extern u8 data_0206e2bc;
extern u8 data_0206e2c4;
extern u8 data_0206e2cc;
extern u8 data_0206e2d4;
extern u8 data_0206e2dc;
extern u8 data_0206e2e0;
extern u8 data_0206e2e4;
extern u8 data_0206e2e8;
extern u8 data_0206e2ec;
extern u8 data_0206e2f0;
extern u8 data_0206e2f4;
extern u8 data_0206e2f8;
extern u8 data_0206e2fc;
extern u8 data_0206e300;
extern u8 data_0206e304;
extern u8 data_0206e308;
extern u8 data_0206e30c;
extern void __str2dec(Buf *, void *, s32);
extern void __timesdec(Buf *, Buf *, Buf *);
void __two_exp(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            __str2dec(dst, &data_0206e23c, -20);
            return;
        case -53:
            __str2dec(dst, &data_0206e26c, -16);
            return;
        case -32:
            __str2dec(dst, &data_0206e294, -10);
            return;
        case -16:
            __str2dec(dst, &data_0206e2ac, -5);
            return;
        case -8:
            __str2dec(dst, &data_0206e2bc, -3);
            return;
        case -7:
            __str2dec(dst, &data_0206e2c4, -3);
            return;
        case -6:
            __str2dec(dst, &data_0206e2cc, -2);
            return;
        case -5:
            __str2dec(dst, &data_0206e2d4, -2);
            return;
        case -4:
            __str2dec(dst, &data_0206e2dc, -2);
            return;
        case -3:
            __str2dec(dst, &data_0206e2e0, -1);
            return;
        case -2:
            __str2dec(dst, &data_0206e2e4, -1);
            return;
        case -1:
            __str2dec(dst, &data_0206e2e8, -1);
            return;
        case 0:
            __str2dec(dst, &data_0206e2ec, 0);
            return;
        case 1:
            __str2dec(dst, &data_0206e2f0, 0);
            return;
        case 2:
            __str2dec(dst, &data_0206e2f4, 0);
            return;
        case 3:
            __str2dec(dst, &data_0206e2f8, 0);
            return;
        case 4:
            __str2dec(dst, &data_0206e2fc, 1);
            return;
        case 5:
            __str2dec(dst, &data_0206e300, 1);
            return;
        case 6:
            __str2dec(dst, &data_0206e304, 1);
            return;
        case 7:
            __str2dec(dst, &data_0206e308, 2);
            return;
        case 8:
            __str2dec(dst, &data_0206e30c, 2);
            return;
        default:
            __two_exp(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            __timesdec(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    __str2dec(&tmp2, &data_0206e2f0, 0);
                } else {
                    __str2dec(&tmp2, &data_0206e2e8, -1);
                }
                __timesdec(dst, &tmp, &tmp2);
            }
            return;
    }
}
