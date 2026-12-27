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
extern u8 data_020676e8;
extern u8 data_02067718;
extern u8 data_02067740;
extern u8 data_02067758;
extern u8 data_02067768;
extern u8 data_02067770;
extern u8 data_02067778;
extern u8 data_02067780;
extern u8 data_02067788;
extern u8 data_0206778c;
extern u8 data_02067790;
extern u8 data_02067794;
extern u8 data_02067798;
extern u8 data_0206779c;
extern u8 data_020677a0;
extern u8 data_020677a4;
extern u8 data_020677a8;
extern u8 data_020677ac;
extern u8 data_020677b0;
extern u8 data_020677b4;
extern u8 data_020677b8;
extern void func_02054bc0(Buf *, void *, s32);
extern void func_02054a3c(Buf *, Buf *, Buf *);
void func_02054c5c(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02054bc0(dst, &data_020676e8, -20);
            return;
        case -53:
            func_02054bc0(dst, &data_02067718, -16);
            return;
        case -32:
            func_02054bc0(dst, &data_02067740, -10);
            return;
        case -16:
            func_02054bc0(dst, &data_02067758, -5);
            return;
        case -8:
            func_02054bc0(dst, &data_02067768, -3);
            return;
        case -7:
            func_02054bc0(dst, &data_02067770, -3);
            return;
        case -6:
            func_02054bc0(dst, &data_02067778, -2);
            return;
        case -5:
            func_02054bc0(dst, &data_02067780, -2);
            return;
        case -4:
            func_02054bc0(dst, &data_02067788, -2);
            return;
        case -3:
            func_02054bc0(dst, &data_0206778c, -1);
            return;
        case -2:
            func_02054bc0(dst, &data_02067790, -1);
            return;
        case -1:
            func_02054bc0(dst, &data_02067794, -1);
            return;
        case 0:
            func_02054bc0(dst, &data_02067798, 0);
            return;
        case 1:
            func_02054bc0(dst, &data_0206779c, 0);
            return;
        case 2:
            func_02054bc0(dst, &data_020677a0, 0);
            return;
        case 3:
            func_02054bc0(dst, &data_020677a4, 0);
            return;
        case 4:
            func_02054bc0(dst, &data_020677a8, 1);
            return;
        case 5:
            func_02054bc0(dst, &data_020677ac, 1);
            return;
        case 6:
            func_02054bc0(dst, &data_020677b0, 1);
            return;
        case 7:
            func_02054bc0(dst, &data_020677b4, 2);
            return;
        case 8:
            func_02054bc0(dst, &data_020677b8, 2);
            return;
        default:
            func_02054c5c(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02054a3c(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02054bc0(&tmp2, &data_0206779c, 0);
                } else {
                    func_02054bc0(&tmp2, &data_02067794, -1);
                }
                func_02054a3c(dst, &tmp, &tmp2);
            }
            return;
    }
}
