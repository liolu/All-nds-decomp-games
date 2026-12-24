/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_020da758[];
extern void func_020a35e0(void);
u8 *func_020a0fd0(s32 i);
void *func_020a1760(s32 heap, s32 size, void *cb, void *ud, s32 x);
void func_020a394c(u8 *p);

s32 func_020a40d0(s32 heap) {
    s32 i;
    s32 sz;
    u8 *p = data_020da758;
    for (i = 0; i < 4; i++, p += 0x16C) {
        u8 *info = func_020a0fd0(i);
        if (info != 0) {
            s32 k;
            u8 n;
            p[0x120] = *info;
            k        = 0;
            if ((s32) *info > 0) {
                do {
                    p[0x122 + k] = info[k + 1];
                    k++;
                } while (k < *info);
            }
            if (heap != 0) {
                void *r;
                n  = p[0x120];
                sz = n << 11;
                r  = func_020a1760(heap, sz, func_020a35e0, p, 0);
                if (r == 0) {
                    return 0;
                }
                func_020a394c(p);
                *(void **) (p + 0x128) = r;
                *(s32 *) (p + 0x12C)   = sz;
            }
        }
    }
    return 1;
}
