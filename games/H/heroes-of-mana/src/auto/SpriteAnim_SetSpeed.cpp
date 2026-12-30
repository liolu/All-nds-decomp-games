#include "m2c.h"

typedef struct {
    s32 speed;
} Fx;

extern "C" void SpriteAnim_SetSpeed(u8 *anim, Fx speed) {
    *(s32 *) (anim + 0x40) = speed.speed;
}
