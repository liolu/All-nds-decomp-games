#include "m2c.h"

typedef struct {
    void *vtable;
    u8 pad_4[0x18];
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
} CameraFCurveEvent;

void *MSL_OperatorNew(s32);
extern M2C_UNK gCameraFCurveEventVtable;

void CameraFCurveEventClass_CreateInstance(void) {
    CameraFCurveEvent *obj;

    obj = MSL_OperatorNew(0x38);
    if (obj == NULL) {
        return;
    }
    obj->vtable = &gCameraFCurveEventVtable;
    obj->unk_1C = 0;
    obj->unk_20 = 0;
    obj->unk_24 = 0;
}
