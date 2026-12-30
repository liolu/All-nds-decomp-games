#include "m2c.h"
#include "ov004_state.h"

s32 TextureMemory_GetInstancePtr(void) {
    return gTextureMemoryHolder.instance;
}
