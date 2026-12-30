/* compiler: 1.2/sp3  */
/* func_020075c8 from heroes-of-mana/src/auto/func_020075c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_021fc4cc[];
extern void func_020bd188(void);
extern u8 *func_020baee4(s32 i);
extern void *func_020bb548(s32 heap, s32 size, void *cb, void *ud, s32 x);
extern void func_020bd4a4(u8 *p);
s32 func_020bdaf8(s32 heap) {
    s32 i;
    s32 sz;
    u8 *p = data_021fc4cc;
    for (i = 0; i < 4; i++, p += 0x170) {
        u8 *info = func_020baee4(i);
        if (info != 0) {
            s32 k;
            u8 n;
            p[0x124] = *info;
            k        = 0;
            if ((s32) *info > 0) {
                do {
                    p[0x126 + k] = info[k + 1];
                    k++;
                } while (k < *info);
            }
            if (heap != 0) {
                void *r;
                n  = p[0x124];
                sz = n << 11;
                r  = func_020bb548(heap, sz, func_020bd188, p, 0);
                if (r == 0) {
                    return 0;
                }
                func_020bd4a4(p);
                *(void **) (p + 0x12C) = r;
                *(s32 *) (p + 0x130)   = sz;
            }
        }
    }
    return 1;
}
