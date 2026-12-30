#include "m2c.h"

typedef struct {
    void *vtable;
    u8 pad_4[0x14];
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
} CameraMotionEvent;

void *MSL_OperatorNew(s32);
extern M2C_UNK gCameraMotionEventVtable;

void CameraMotionEventClass_CreateInstance(void) {
    CameraMotionEvent *obj;

    obj = MSL_OperatorNew(0x28);
    if (obj == NULL) {
        return;
    }
    obj->vtable = &gCameraMotionEventVtable;
    obj->unk_18 = 0;
    obj->unk_1C = 0;
    obj->unk_20 = 0;
}
