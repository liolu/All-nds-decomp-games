#include "m2c.h"
typedef struct {
    u8 t : 3;
    u8 r : 5;
} C;
typedef struct {
    u8 w, h;
} D;
extern const D data_0215c124[];
C *func_020b4dd0(s32, s32, s32);
s32 func_020b60f8(s32 x, s32 y, s32 k) {
    s32 ex, r, ey, i, j;
    ex = x + data_0215c124[k].w;
    ey = y + data_0215c124[k].h;
    r  = 2;
    for (j = y; j < ey; j++) {
        for (i = x; i < ex; i++) {
            C *p = func_020b4dd0(0, i, j);
            if (p == 0) {
                return 0;
            }
            if (p->t != 0 && p->t != 4) {
                r = 1;
            }
        }
    }
    return r;
}
