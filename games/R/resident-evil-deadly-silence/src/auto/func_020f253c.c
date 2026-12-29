/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Video {
    u8 f0[0xC20C];
    s32 width;
    s32 size;
    s32 f214;
    u8 *chunkStart;
    s32 f21c;
    s32 f220;
    u8 *ptr;
} Video;

void func_020f253c(Video *self) {
    u32 lo;
    u32 hi;

    lo               = *self->ptr++;
    hi               = *self->ptr++;
    self->chunkStart = self->ptr;
    self->ptr += (u16) (lo | hi << 8);
}
