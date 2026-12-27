/* func_02015e00 from atama-de-do-kotencotenco/src/donor/func_02015e00.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_021c28b4;
extern u8 data_021c28e4;
extern u8 data_021c290c;
extern u8 data_021c2924;
extern u8 data_021c2934;
extern u8 data_021c293c;
extern u8 data_021c2944;
extern u8 data_021c294c;
extern u8 data_021c2954;
extern u8 data_021c2958;
extern u8 data_021c295c;
extern u8 data_021c2960;
extern u8 data_021c2964;
extern u8 data_021c2968;
extern u8 data_021c296c;
extern u8 data_021c2970;
extern u8 data_021c2974;
extern u8 data_021c2978;
extern u8 data_021c297c;
extern u8 data_021c2980;
extern u8 data_021c2984;
extern void func_02150408(Buf *, void *, s32);
extern void func_021504cc(Buf *, Buf *, Buf *);
void func_02150028(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02150408(dst, &data_021c28b4, -20);
            return;
        case -53:
            func_02150408(dst, &data_021c28e4, -16);
            return;
        case -32:
            func_02150408(dst, &data_021c290c, -10);
            return;
        case -16:
            func_02150408(dst, &data_021c2924, -5);
            return;
        case -8:
            func_02150408(dst, &data_021c2934, -3);
            return;
        case -7:
            func_02150408(dst, &data_021c293c, -3);
            return;
        case -6:
            func_02150408(dst, &data_021c2944, -2);
            return;
        case -5:
            func_02150408(dst, &data_021c294c, -2);
            return;
        case -4:
            func_02150408(dst, &data_021c2954, -2);
            return;
        case -3:
            func_02150408(dst, &data_021c2958, -1);
            return;
        case -2:
            func_02150408(dst, &data_021c295c, -1);
            return;
        case -1:
            func_02150408(dst, &data_021c2960, -1);
            return;
        case 0:
            func_02150408(dst, &data_021c2964, 0);
            return;
        case 1:
            func_02150408(dst, &data_021c2968, 0);
            return;
        case 2:
            func_02150408(dst, &data_021c296c, 0);
            return;
        case 3:
            func_02150408(dst, &data_021c2970, 0);
            return;
        case 4:
            func_02150408(dst, &data_021c2974, 1);
            return;
        case 5:
            func_02150408(dst, &data_021c2978, 1);
            return;
        case 6:
            func_02150408(dst, &data_021c297c, 1);
            return;
        case 7:
            func_02150408(dst, &data_021c2980, 2);
            return;
        case 8:
            func_02150408(dst, &data_021c2984, 2);
            return;
        default:
            func_02150028(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_021504cc(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02150408(&tmp2, &data_021c2968, 0);
                } else {
                    func_02150408(&tmp2, &data_021c2960, -1);
                }
                func_021504cc(dst, &tmp, &tmp2);
            }
            return;
    }
}
