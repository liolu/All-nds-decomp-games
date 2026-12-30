#include "hwregs.h"
#include "m2c.h"
#include "ov004_class_state.h"

s32 GEngine_BeginDrawStub(s32);
s32 GEngine_EndDrawStub(s32);
s32 GEngine_SetAlphaBlend(s32, s32);
s32 GEngine_PushMatrix(s32);
s32 GEngine_PopMatrix(s32);
s32 GEngine_LoadIdentity(s32);
s32 GEngine_BeginQuads(s32, u8);
s32 GEngine_EndPrimitive(s32);

void SceneCamera_DrawFadeOverlay(SceneCamera *self, s32 engine) {
    if (self->unk_BF == 0) {
        return;
    }
    GEngine_BeginDrawStub(engine);
    GEngine_SetAlphaBlend(engine, 1);
    GEngine_PushMatrix(engine);
    GEngine_LoadIdentity(engine);
    GEngine_BeginQuads(engine, self->unk_BF);
    *(volatile s32 *) REG_COLOR_ADDR = (u16) ((self->unk_BC >> 3) | ((self->unk_BD >> 3) << 5) | ((self->unk_BE >> 3) << 0xA));
    *(volatile s32 *) REG_VTX_16_ADDR = 0x40FFA0;
    *(volatile s32 *) REG_VTX_16_ADDR = 0xFD80;
    *(volatile s32 *) REG_VTX_16_ADDR = -0x3F0060;
    *(volatile s32 *) REG_VTX_16_ADDR = 0xFD80;
    *(volatile s32 *) REG_VTX_16_ADDR = -0x3FFFA0;
    *(volatile s32 *) REG_VTX_16_ADDR = 0xFD80;
    *(volatile s32 *) REG_VTX_16_ADDR = 0x400060;
    *(volatile s32 *) REG_VTX_16_ADDR = 0xFD80;
    GEngine_EndPrimitive(engine);
    GEngine_PopMatrix(engine);
    GEngine_EndDrawStub(engine);
}
