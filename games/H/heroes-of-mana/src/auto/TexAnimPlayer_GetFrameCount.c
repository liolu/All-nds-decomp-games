#include "m2c.h"

M2C_UNK TexAnimData_GetTotalDuration(s32);                   /* extern */

void TexAnimPlayer_GetFrameCount(void *arg0) {
    TexAnimData_GetTotalDuration(M2C_FIELD(arg0, s32 *, 4));
}
