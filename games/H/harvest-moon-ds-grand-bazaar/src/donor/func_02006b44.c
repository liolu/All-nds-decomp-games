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
extern u8 data_02142bf0;
extern u8 data_02142c20;
extern u8 data_02142c48;
extern u8 data_02142c60;
extern u8 data_02142c70;
extern u8 data_02142c78;
extern u8 data_02142c80;
extern u8 data_02142c88;
extern u8 data_02142c90;
extern u8 data_02142c94;
extern u8 data_02142c98;
extern u8 data_02142c9c;
extern u8 data_02142ca0;
extern u8 data_02142ca4;
extern u8 data_02142ca8;
extern u8 data_02142cac;
extern u8 data_02142cb0;
extern u8 data_02142cb4;
extern u8 data_02142cb8;
extern u8 data_02142cbc;
extern u8 data_02142cc0;
extern void func_02006aa8(Buf *, void *, s32);
extern void func_02006924(Buf *, Buf *, Buf *);
void func_02006b44(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02006aa8(dst, &data_02142bf0, -20);
            return;
        case -53:
            func_02006aa8(dst, &data_02142c20, -16);
            return;
        case -32:
            func_02006aa8(dst, &data_02142c48, -10);
            return;
        case -16:
            func_02006aa8(dst, &data_02142c60, -5);
            return;
        case -8:
            func_02006aa8(dst, &data_02142c70, -3);
            return;
        case -7:
            func_02006aa8(dst, &data_02142c78, -3);
            return;
        case -6:
            func_02006aa8(dst, &data_02142c80, -2);
            return;
        case -5:
            func_02006aa8(dst, &data_02142c88, -2);
            return;
        case -4:
            func_02006aa8(dst, &data_02142c90, -2);
            return;
        case -3:
            func_02006aa8(dst, &data_02142c94, -1);
            return;
        case -2:
            func_02006aa8(dst, &data_02142c98, -1);
            return;
        case -1:
            func_02006aa8(dst, &data_02142c9c, -1);
            return;
        case 0:
            func_02006aa8(dst, &data_02142ca0, 0);
            return;
        case 1:
            func_02006aa8(dst, &data_02142ca4, 0);
            return;
        case 2:
            func_02006aa8(dst, &data_02142ca8, 0);
            return;
        case 3:
            func_02006aa8(dst, &data_02142cac, 0);
            return;
        case 4:
            func_02006aa8(dst, &data_02142cb0, 1);
            return;
        case 5:
            func_02006aa8(dst, &data_02142cb4, 1);
            return;
        case 6:
            func_02006aa8(dst, &data_02142cb8, 1);
            return;
        case 7:
            func_02006aa8(dst, &data_02142cbc, 2);
            return;
        case 8:
            func_02006aa8(dst, &data_02142cc0, 2);
            return;
        default:
            func_02006b44(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02006924(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02006aa8(&tmp2, &data_02142ca4, 0);
                } else {
                    func_02006aa8(&tmp2, &data_02142c9c, -1);
                }
                func_02006924(dst, &tmp, &tmp2);
            }
            return;
    }
}
