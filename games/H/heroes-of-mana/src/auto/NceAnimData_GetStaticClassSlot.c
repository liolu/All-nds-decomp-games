#include "m2c.h"

extern M2C_UNK gNceAnimDataClass;

s32 *NceAnimData_GetStaticClassSlot(void) {
    return &gNceAnimDataClass;
}
