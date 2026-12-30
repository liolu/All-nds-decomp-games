#include "m2c.h"
#include "ov004_class_state.h"

s32 GEngine_BeginDrawStub(s32);
s32 GEngine_EndDrawStub(s32);
s32 GEngine_PushMatrix(s32);
s32 GEngine_PopMatrix(s32);
s32 GEngine_MultMtx33(s32, void *);
s32 GEngine_ApplyCameraBillboardMtx(s32);
s32 GEngine_Translate(s32, s32, s32, s32);
s32 GEngine_RotateX(s32, s32);
s32 GEngine_RotateY(s32, s32);
s32 GEngine_RotateZ(s32, s32);
s32 GEngine_Scale(s32, s32, s32, s32);
s32 GEngine_SetPolygonMode(s32, s32);

void SpriteModel_Draw(SpriteModel *self, s32 engine) {
    s32 polygonMode;
    void **animPlayer;

    GEngine_BeginDrawStub(engine);
    if (self->translucent != 0) {
        polygonMode = 3;
    } else {
        polygonMode = 2;
    }
    GEngine_SetPolygonMode(engine, polygonMode);
    GEngine_PushMatrix(engine);
    GEngine_Translate(engine, self->unk_10, self->unk_14, self->unk_18);
    if (self->unk_36 != 0) {
        GEngine_MultMtx33(engine, ((u8 *) self) + 0x38);
    }
    if (self->billboard != 0) {
        GEngine_ApplyCameraBillboardMtx(engine);
    }
    GEngine_RotateX(engine, self->unk_1C);
    GEngine_RotateY(engine, self->unk_20);
    GEngine_RotateZ(engine, self->unk_24);
    GEngine_Scale(engine, self->unk_28, self->unk_2C, self->unk_30);
    animPlayer = ((void *) self->unk_60);
    M2C_FIELD(*animPlayer, s32(**)(void **, s32), 0x64)(animPlayer, engine);
    GEngine_PopMatrix(engine);
    GEngine_EndDrawStub(engine);
}
