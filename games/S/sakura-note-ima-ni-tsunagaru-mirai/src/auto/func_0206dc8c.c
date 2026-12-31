/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} V46;

s32 func_0206dc8c(s32 arg0, V46 *arg1, V46 *arg2, V46 *arg3, V46 *arg4) {
    s32 dx;
    s32 dy;
    s32 hx;
    s32 hy;

    dx = arg1->x - arg3->x;
    if (dx < 0) {
        dx = -dx;
    }
    dy = arg1->y - arg3->y;
    if (dy < 0) {
        dy = -dy;
    }
    if (!(arg2->x > 0 && arg4->x > 0 && arg2->y > 0 && arg4->y > 0)) {
        return 0;
    }
    hx = arg2->x / 2 + arg4->x / 2;
    hy = arg2->y / 2 + arg4->y / 2;
    return (dx < (hx << 12) && dy < (hy << 12)) ? 1 : 0;
}
