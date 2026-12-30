#include "m2c.h"

M2C_UNK TexAnimPlayer_LoadFrameTexture(void *);                /* extern */
M2C_UNK TexAnimPlayer_ReleaseTexture(void *);                /* extern */
s32 TexAnimData_GetNextFrame(s32, s32);                  /* extern */
s32 TexAnimFrame_GetDuration();                          /* extern */

void TexAnimPlayer_Update(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) < TexAnimFrame_GetDuration()) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = TexAnimData_GetNextFrame(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    TexAnimPlayer_ReleaseTexture(arg0);
    TexAnimPlayer_LoadFrameTexture(arg0);
}
