#include "m2c.h"

typedef struct {
    s32 pitch;
} Fx;

extern "C" void SceneCamera_SetPitch(u8 *camera, Fx pitch) {
    *(s32 *) (camera + 0xb4) = pitch.pitch;
    *(u8 *) (camera + 0x34)  = 1;
}
