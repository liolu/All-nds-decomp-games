/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Video {
    u8 f0[0x204];
    u8 map[0xC20C - 0x204];
    s32 width;
    s32 size;
} Video;

void func_020ede54(Video *self) {
    u8 *dst = self->map;
    s32 i;
    s32 x;
    s32 y;

    for (i = 0; i < self->size; i++) {
        x      = i % self->width;
        y      = i / self->width;
        *dst++ = x / 3 % 16 + y / 10 * 16;
    }
}
