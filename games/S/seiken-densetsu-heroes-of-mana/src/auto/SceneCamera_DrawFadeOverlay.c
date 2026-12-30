#include "m2c.h"

M2C_UNK GEngine_BeginDrawStub(M2C_UNK);               /* extern */
M2C_UNK GEngine_EndDrawStub(M2C_UNK);               /* extern */
M2C_UNK GEngine_SetAlphaBlend(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK GEngine_PushMatrix(M2C_UNK);               /* extern */
M2C_UNK GEngine_PopMatrix(M2C_UNK);               /* extern */
M2C_UNK GEngine_LoadIdentity(M2C_UNK);               /* extern */
M2C_UNK GEngine_BeginQuads(M2C_UNK, u8);           /* extern */
M2C_UNK GEngine_EndPrimitive(M2C_UNK);               /* extern */

void SceneCamera_DrawFadeOverlay(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xBF) == 0) {
        return;
    }
    GEngine_BeginDrawStub(arg1);
    GEngine_SetAlphaBlend(arg1, 1);
    GEngine_PushMatrix(arg1);
    GEngine_LoadIdentity(arg1);
    GEngine_BeginQuads(arg1, M2C_FIELD(arg0, u8 *, 0xBF));
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0) =
        (s32) (u16) (((s32) M2C_FIELD(arg0, u8 *, 0xBC) >> 3) | (((s32) M2C_FIELD(arg0, u8 *, 0xBD) >> 3) << 5) |
                     (((s32) M2C_FIELD(arg0, u8 *, 0xBE) >> 3) << 0xA));
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0x40FFA0;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0xFD80;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = -0x3F0060;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0xFD80;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = -0x3FFFA0;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0xFD80;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0x400060;
    M2C_FIELD((void *) 0x04000480, volatile s32 *, 0xC) = 0xFD80;
    GEngine_EndPrimitive(arg1);
    GEngine_PopMatrix(arg1);
    GEngine_EndDrawStub(arg1);
}
