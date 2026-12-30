#include "m2c.h"

typedef struct {
    s32 yaw;
} Fx;

extern "C" void SceneCamera_SetYaw(u8 *camera, Fx yaw) {
    *(s32 *) (camera + 0xb0) = yaw.yaw;
    *(u8 *) (camera + 0x34)  = 1;
}
