#include "m2c.h"

extern u8 data_021f97cc[];
extern void func_020bbc28(void);
u8 *func_020ba5a8(s32 i);
void *func_020ba920(s32 heap, s32 size, void *cb, void *ud, s32 x);
void func_020bb9bc(u8 *p);

s32 func_020bb7ac(s32 heap) {
    s32 i;
    s32 sz;
    u8 *p = data_021f97cc;
    for (i = 0; i < 4; i++, p += 0x174) {
        u8 *info = func_020ba5a8(i);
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
                r  = func_020ba920(heap, sz, func_020bbc28, p, 0);
                if (r == 0) {
                    return 0;
                }
                func_020bb9bc(p);
                *(void **) (p + 0x12C) = r;
                *(s32 *) (p + 0x130)   = sz;
            }
        }
    }
    return 1;
}
