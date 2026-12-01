/* compiler: 1.2/sp2p3 -flag no-opt_dead_assignments */
#include "m2c.h"

typedef struct Ring {
    s32 *buf;
    s32 start;
    s32 end;
} Ring;

s32 func_02082568(void *, s32);
void func_02082590(void *);
void func_02081f64(void *);

s32 func_020822b8(Ring *r, s32 n) {
    s32 count;
    s32 i;
    s32 idx;
    s32 *item;

    if (r->start <= r->end) {
        count = r->end - r->start;
    } else {
        count = (r->end + 0x200) - r->start;
    }
    if (n < 0 || n >= count) {
        return 0;
    }
    idx  = (r->start + n) % 0x200;
    item = (s32 *) r->buf[idx];
    if (item != NULL) {
        if (func_02082568(item, -1) == 0 && item != NULL) {
            func_02082590(item);
            func_02081f64(item);
        }
    }
    for (i = n; i < count - 1; i++) {
        r->buf[(r->start + i) % 0x200] = r->buf[(r->start + i + 1) % 0x200];
    }
    r->end = (r->end + 0x1FF) % 0x200;
    return 1;
}
