#include "m2c.h"

s32 RTCi_ConvertTimeToSecond(void *time) {
    return (((M2C_FIELD(time, s32 *, 0) * 0x3C) + M2C_FIELD(time, s32 *, 4)) * 0x3C) + M2C_FIELD(time, s32 *, 8);
}
