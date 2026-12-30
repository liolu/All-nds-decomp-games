#include "m2c.h"

M2C_UNK TexAnimPlayer_LoadFrameTexture(void *);                /* extern */
M2C_UNK TexAnimPlayer_ReleaseTexture(void *);                /* extern */
s32 TexAnimData_GetFirstFrame(s32);                       /* extern */

void TexAnimPlayer_Reset(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8)    = -1;
    M2C_FIELD(arg0, s32 *, 0xC)  = TexAnimData_GetFirstFrame(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    TexAnimPlayer_ReleaseTexture(arg0);
    TexAnimPlayer_LoadFrameTexture(arg0);
}
