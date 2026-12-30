#include "m2c.h"

typedef struct {
    s32 v;
} Fx;

extern "C" void SpriteAnim_SetSpeed(u8 *arg0, Fx v) {
    *(s32 *) (arg0 + 0x40) = v.v;
}
