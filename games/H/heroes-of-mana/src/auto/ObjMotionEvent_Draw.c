#include "m2c.h"

M2C_UNK GlowEffect_Draw(s32, M2C_UNK);          /* extern */
M2C_UNK TrailEffect_Draw(s32, M2C_UNK);          /* extern */

void ObjMotionEvent_Draw(void *arg0, M2C_UNK arg1) {
    (*(M2C_UNK(**)(void *, s32))(*(u8 **) (*(void **) ((u8 *) arg0 + 0x3C)) + 0x54))((*(void **) ((u8 *) arg0 + 0x3C)), arg1);
    GlowEffect_Draw(M2C_FIELD(arg0, s32 *, 0x58), arg1);
    TrailEffect_Draw(M2C_FIELD(arg0, s32 *, 0x5C), arg1);
}
