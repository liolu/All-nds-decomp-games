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

s32 func_020edd0c(Video *self);

s32 func_020edc70(Video *self, u8 *data, u8 **end, Video **out) {
    s32 type;

    self->ptr = data;
    for (;;) {
        type = func_020edd0c(self);
        switch (type) {
            case 3:
            case 7:
            case 10:
            case 13:
            case 15:
                continue;
            case 0:
            case 2:
            case 4:
            case 8:
            case 9:
            case 14:
            case 16:
            case 17:
            case 20:
                break;
            default:
                for (;;) {
                }
        }
        break;
    }
    *end = self->ptr;
    *out = self;
    return type;
}
