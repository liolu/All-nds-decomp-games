#include "m2c.h"

typedef struct {
    u8 pad[8];
    volatile s32 count;
    u8 *volatile frames;
} FrameArray;

void *WavefrontObjData_GetNextFrame(FrameArray *obj, u8 *frame) {
    s32 i;
    u8 *it;

    i = 0;
    if (obj->count > 1) {
        it = obj->frames;
        do {
            if (it == frame) {
                return obj->frames + (i + 1) * 0x18;
            }
            i++;
            it += 0x18;
        } while (i + 1 < obj->count);
    }
    return 0;
}
