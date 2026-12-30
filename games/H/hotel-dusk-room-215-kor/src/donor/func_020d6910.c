/* compiler: 2.0/sp2p2  */
/* func_02015e00 from atama-de-do-kotencotenco/src/donor/func_02015e00.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_020fd7a8;
extern u8 data_020fd7d8;
extern u8 data_020fd800;
extern u8 data_020fd818;
extern u8 data_020fd828;
extern u8 data_020fd830;
extern u8 data_020fd838;
extern u8 data_020fd840;
extern u8 data_020fd848;
extern u8 data_020fd84c;
extern u8 data_020fd850;
extern u8 data_020fd854;
extern u8 data_020fd858;
extern u8 data_020fd85c;
extern u8 data_020fd860;
extern u8 data_020fd864;
extern u8 data_020fd868;
extern u8 data_020fd86c;
extern u8 data_020fd870;
extern u8 data_020fd874;
extern u8 data_020fd878;
extern void func_020d6874(Buf *, void *, s32);
extern void func_020d66f0(Buf *, Buf *, Buf *);
void func_020d6910(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_020d6874(dst, &data_020fd7a8, -20);
            return;
        case -53:
            func_020d6874(dst, &data_020fd7d8, -16);
            return;
        case -32:
            func_020d6874(dst, &data_020fd800, -10);
            return;
        case -16:
            func_020d6874(dst, &data_020fd818, -5);
            return;
        case -8:
            func_020d6874(dst, &data_020fd828, -3);
            return;
        case -7:
            func_020d6874(dst, &data_020fd830, -3);
            return;
        case -6:
            func_020d6874(dst, &data_020fd838, -2);
            return;
        case -5:
            func_020d6874(dst, &data_020fd840, -2);
            return;
        case -4:
            func_020d6874(dst, &data_020fd848, -2);
            return;
        case -3:
            func_020d6874(dst, &data_020fd84c, -1);
            return;
        case -2:
            func_020d6874(dst, &data_020fd850, -1);
            return;
        case -1:
            func_020d6874(dst, &data_020fd854, -1);
            return;
        case 0:
            func_020d6874(dst, &data_020fd858, 0);
            return;
        case 1:
            func_020d6874(dst, &data_020fd85c, 0);
            return;
        case 2:
            func_020d6874(dst, &data_020fd860, 0);
            return;
        case 3:
            func_020d6874(dst, &data_020fd864, 0);
            return;
        case 4:
            func_020d6874(dst, &data_020fd868, 1);
            return;
        case 5:
            func_020d6874(dst, &data_020fd86c, 1);
            return;
        case 6:
            func_020d6874(dst, &data_020fd870, 1);
            return;
        case 7:
            func_020d6874(dst, &data_020fd874, 2);
            return;
        case 8:
            func_020d6874(dst, &data_020fd878, 2);
            return;
        default:
            func_020d6910(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_020d66f0(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_020d6874(&tmp2, &data_020fd85c, 0);
                } else {
                    func_020d6874(&tmp2, &data_020fd854, -1);
                }
                func_020d66f0(dst, &tmp, &tmp2);
            }
            return;
    }
}
