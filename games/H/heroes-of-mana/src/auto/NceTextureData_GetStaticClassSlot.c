#include "m2c.h"

extern M2C_UNK gNceTextureDataClass;

s32 *NceTextureData_GetStaticClassSlot(void) {
    return &gNceTextureDataClass;
}
