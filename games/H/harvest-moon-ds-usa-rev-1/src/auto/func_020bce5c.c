#include "m2c.h"
typedef struct {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
    s32 *tiles;
} R;
extern u16 data_021a81fc[];
s32 func_020c0160(void);
void func_020bce5c(void) {
    s32 id = func_020c0160();
    s32 n  = id + 1;
    R *r   = (R *) ((u8 *) data_021a81fc + data_021a81fc[id]);
    R *end = (R *) ((u8 *) data_021a81fc + data_021a81fc[n]);
    for (; r < end; r++) {
        s32 *t    = r->tiles;
        s32 *tend = t + (r->x1 - r->x0) * (r->y1 - r->y0);
        for (; t < tend; t++) {
            if (*t != -1) {
                *t = 0;
            }
        }
    }
}
