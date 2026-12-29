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

void func_020edee8(Video *self);
void func_020ede54(Video *self);
void func_020edeec(Video *self);
void func_020f253c(Video *self);
void func_020f0170(Video *self);
void func_020edf1c(Video *self);
void func_020f2580(Video *self);
void func_020f25b8(Video *self);
void func_020ede50(Video *self);
void func_020ede4c(Video *self);

s32 func_020edd0c(Video *self) {
    s32 tag[4];
    s32 i;

    tag[0] = *self->ptr++;
    tag[1] = *self->ptr++;
    tag[2] = *self->ptr++;
    tag[3] = *self->ptr++;
    for (i = 1; i <= 3; i++) {
        if (tag[0] != tag[i]) {
            for (;;) {
            }
        }
    }
    switch (tag[0]) {
        case 16:
            func_020edee8(self);
            break;
        case 15:
            func_020ede54(self);
            break;
        case 13:
            func_020edeec(self);
            break;
        case 10:
            func_020f253c(self);
            break;
        case 0:
            func_020f0170(self);
            break;
        case 17:
            func_020edf1c(self);
            break;
        case 8:
            func_020f2580(self);
            break;
        case 7:
            func_020f25b8(self);
            break;
        case 4:
            func_020ede50(self);
            break;
        case 20:
            func_020ede4c(self);
            break;
    }
    return tag[0];
}
