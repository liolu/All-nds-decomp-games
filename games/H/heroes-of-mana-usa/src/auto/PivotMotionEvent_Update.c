#include "m2c.h"

M2C_UNK SceneCamera_SetTarget(s32, void *);           /* extern */
M2C_UNK ObjMotion_GetPosition(void *, void *);        /* extern */

void PivotMotionEvent_Update(void *arg0) {
    s32 sp0[3];
    u8 *obj;

    obj = M2C_FIELD(arg0, u8 **, 0x3C);
    (*(void (**)(u8 *))((u8 *) M2C_FIELD(obj, u8 **, 0) + 0x10))(obj);
    ObjMotion_GetPosition(sp0, M2C_FIELD(arg0, void **, 0x3C));
    SceneCamera_SetTarget(M2C_FIELD(arg0, s32 *, 0x40), sp0);
}
