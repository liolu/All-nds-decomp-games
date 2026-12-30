#include "m2c.h"

s32 SBReleaseStr(s32, s32);

void KeyValFree(void *elem) {
    SBReleaseStr(0, M2C_FIELD(elem, s32 *, 0));
    SBReleaseStr(0, M2C_FIELD(elem, s32 *, 4));
}
