#include "m2c.h"

M2C_UNK GEngine_BeginDrawStub(M2C_UNK);               /* extern */
M2C_UNK GEngine_EndDrawStub(M2C_UNK);               /* extern */
M2C_UNK GEngine_PushMatrix(M2C_UNK);               /* extern */
M2C_UNK GEngine_PopMatrix(M2C_UNK);               /* extern */
M2C_UNK GEngine_MultMtx33(M2C_UNK, void *);       /* extern */
M2C_UNK GEngine_ApplyCameraBillboardMtx(M2C_UNK);               /* extern */
M2C_UNK GEngine_Translate(M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK GEngine_RotateX(M2C_UNK, s32);          /* extern */
M2C_UNK GEngine_RotateY(M2C_UNK, s32);          /* extern */
M2C_UNK GEngine_RotateZ(M2C_UNK, s32);          /* extern */
M2C_UNK GEngine_Scale(M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK GEngine_SetPolygonMode(M2C_UNK, M2C_UNK);      /* extern */

void SpriteModel_Draw(void *arg0, M2C_UNK arg1) {
    M2C_UNK var_r1;
    void **temp_r0;

    GEngine_BeginDrawStub(arg1);
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        var_r1 = 3;
    } else {
        var_r1 = 2;
    }
    GEngine_SetPolygonMode(arg1, var_r1);
    GEngine_PushMatrix(arg1);
    GEngine_Translate(arg1, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
    if (M2C_FIELD(arg0, u8 *, 0x36) != 0) {
        GEngine_MultMtx33(arg1, arg0 + 0x38);
    }
    if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
        GEngine_ApplyCameraBillboardMtx(arg1);
    }
    GEngine_RotateX(arg1, M2C_FIELD(arg0, s32 *, 0x1C));
    GEngine_RotateY(arg1, M2C_FIELD(arg0, s32 *, 0x20));
    GEngine_RotateZ(arg1, M2C_FIELD(arg0, s32 *, 0x24));
    GEngine_Scale(arg1, M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30));
    temp_r0 = M2C_FIELD(arg0, void ***, 0x60);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x64)(temp_r0, arg1);
    GEngine_PopMatrix(arg1);
    GEngine_EndDrawStub(arg1);
}
