#include "m2c.h"
typedef struct {
    u8 type : 3;
    u8 f3 : 1;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
    u8 pad[3];
} T;
typedef struct {
    u32 lo : 8;
    u32 g : 5;
    u32 mid : 19;
} W;
typedef struct {
    u8 pad[4];
    u16 a : 1;
    u16 r1 : 15;
    u16 pad6;
    u16 b : 1;
    u16 r2 : 15;
} H;
typedef struct R {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
    T *map;
} R;
extern u16 data_021891d8[];
extern u8 *data_021cf9ac;
extern s32 func_020a8558(void);
s32 func_020a78e0(void) {
    s32 k     = func_020a8558();
    H *h      = (H *) (data_021cf9ac + 0x627c);
    s32 k1    = k + 1;
    R *r      = (R *) ((u8 *) data_021891d8 + data_021891d8[k]);
    R *end    = (R *) ((u8 *) data_021891d8 + data_021891d8[k1]);
    s32 fa    = (h->a != 0);
    s32 fb    = (h->b != 0);
    s32 count = 0;
    for (; r < end; r++) {
        T *t  = r->map;
        T *te = t + (r->x1 - r->x0) * (r->y1 - r->y0);
        for (; t < te; t++) {
            if (*(s32 *) t == -1) {
                continue;
            }
            if (t->type != 3) {
                continue;
            }
            if (fa) {
                if ((u32) (((W *) t)->g - 2) <= 1) {
                    count++;
                }
            }
            if (fb) {
                u32 g = ((W *) t)->g;
                if (g == 1 || (u32) (g - 4) <= 1) {
                    count++;
                }
            }
        }
    }
    return count;
}
