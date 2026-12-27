#include "m2c.h"
typedef struct {
    u8 t : 3;
    u8 r : 5;
} C;
typedef struct {
    u8 w, h;
} D;
extern const D data_02163b74[];
C *func_020b89b0(s32, s32, s32);
s32 func_020b9cec(s32 x, s32 y, s32 k) {
    s32 ex, r, ey, i, j;
    ex = x + data_02163b74[k].w;
    ey = y + data_02163b74[k].h;
    r  = 2;
    for (j = y; j < ey; j++) {
        for (i = x; i < ex; i++) {
            C *p = func_020b89b0(0, i, j);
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
