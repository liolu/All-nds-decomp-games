#include "m2c.h"

typedef struct {
    s32 v;
} Fx;

extern "C" void SceneCamera_SetYaw(u8 *arg0, Fx v) {
    *(s32 *) (arg0 + 0xb0) = v.v;
    *(u8 *) (arg0 + 0x34)  = 1;
}
