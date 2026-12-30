#include "m2c.h"

typedef struct {
    u8 pad[8];
    volatile s32 count;
    u8 *volatile frames;
} FrameArray;

void *TexAnimData_GetNextFrame(FrameArray *anim, u8 *frame) {
    s32 i;
    u8 *it;

    i = 0;
    if (anim->count > 1) {
        it = anim->frames;
        do {
            if (it == frame) {
                return anim->frames + (i + 1) * 0x1C;
            }
            i++;
            it += 0x1C;
        } while (i + 1 < anim->count);
    }
    return 0;
}
