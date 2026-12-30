#include "m2c.h"

typedef struct {
    s32 distance;
} Fx;

extern "C" void SceneCamera_SetDistance(u8 *camera, Fx distance) {
    *(s32 *) (camera + 0xb8) = distance.distance;
    *(u8 *) (camera + 0x34)  = 1;
}
