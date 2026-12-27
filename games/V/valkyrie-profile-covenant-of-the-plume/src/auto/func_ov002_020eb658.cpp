/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct {
    u8 lv;
    u8 x;
} T;
typedef struct {
    u8 p[4];
    u16 flags;
    u8 count;
} S;
extern T data_ov002_020f22bc[];
u8 func_ov002_020eb658(S *self, s32 n) {
    int i;
    u8 count;
    u32 max;
    u16 bit;
    u16 flags;
    count = 0;
    max   = 0;
    self->flags |= 1 << n;
    flags = self->flags;
    for (i = 0, bit = 1; i < 10; i++) {
        if (bit & flags) {
            u32 lv = data_ov002_020f22bc[i].lv;
            if (max < lv) {
                max = lv;
            }
        }
        bit <<= 1;
    }
    i   = 0;
    bit = 1;
    do {
        if ((bit & flags) && max > data_ov002_020f22bc[i].lv) {
            self->flags = flags & ~bit;
        }
        flags = self->flags;
        i++;
        if (bit & flags) {
            count++;
        }
        bit <<= 1;
    } while (i < 10);
    self->count = count;
    return count;
}
}
