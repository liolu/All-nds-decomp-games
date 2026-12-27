/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 x0, y0, x1, y1, p4, p5, b6, p7[5];
} E;
extern u16 data_021a8354[];
E *func_020f5cfc(u32 id, s32 x, s32 y, s32 *out) {
    E *e, *end;
    u16 *t;
    u32 ux, uy;
    s32 i;
    if (id >= 0x48) {
        return 0;
    }
    t   = data_021a8354;
    e   = (E *) ((u8 *) t + t[id]);
    end = (E *) ((u8 *) t + t[id + 1]);
    ux  = x >> 11;
    uy  = y >> 11;
    for (i = 0; e < end; e++, i++) {
        if (e->x0 <= ux && ux < e->x1 && e->y0 <= uy && uy < e->y1) {
            if (out) {
                *out = i;
            }
            if ((s32) id >= 0x41 && (s32) id < 0x48) {
                e->b6 = (id - 0x41) * 2 + 0x1B;
            }
            return e;
        }
    }
    return 0;
}
