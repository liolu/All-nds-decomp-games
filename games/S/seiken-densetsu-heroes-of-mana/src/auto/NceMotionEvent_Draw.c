#include "m2c.h"

s32 GlowEffect_Draw(s32, s32);
s32 TrailEffect_Draw(s32, s32);

void NceMotionEvent_Draw(void *self, s32 engine) {
    (*(s32(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) self + 0x3C)) + 0x58))((*(void **) ((u8 *) self + 0x3C)), engine);
    GlowEffect_Draw(M2C_FIELD(self, s32 *, 0x5C), engine);
    TrailEffect_Draw(M2C_FIELD(self, s32 *, 0x60), engine);
}
