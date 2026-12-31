/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 used;
    s32 unk_0C;
} Point;

typedef struct {
    u8 unk_00[0x38];
    Point pt[1];
} Path;

s32 Sqrt(s32);

s32 func_0202fb7c(Path *p, s32 lo, int hi) {
    s32 last;
    s32 k;
    int i;
    s32 dx;
    s32 dy;

    if (lo >= hi) {
        return -1;
    }
    i = lo;
    last = hi;
    k = lo;
    while (i <= hi) {
        if (!p->pt[i].used) {
            break;
        }
        k++;
        last = i;
        i = k;
    }
    dx = p->pt[last].x - p->pt[lo].x;
    dy = p->pt[last].y - p->pt[lo].y;
    return Sqrt(dx * dx + dy * dy);
}
