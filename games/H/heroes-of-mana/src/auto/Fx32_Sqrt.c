#include "m2c.h"

s32 SVC_Sqrt(s32);

s32 Fx32_Sqrt(s32 value) {
    return SVC_Sqrt(value * 0x10) >> 2;
}
