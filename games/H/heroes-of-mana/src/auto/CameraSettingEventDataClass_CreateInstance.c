#include "m2c.h"

typedef struct {
    void *vtable;
    u8 pad_4[0xC];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} CameraSettingEventData;

void *MSL_OperatorNew(s32);
s32 SceneEventData_Construct();
extern M2C_UNK gCameraSettingEventDataVtable;

void *CameraSettingEventDataClass_CreateInstance(void) {
    CameraSettingEventData *obj;

    obj = MSL_OperatorNew(0x1C);
    if (obj != NULL) {
        SceneEventData_Construct();
        obj->vtable = &gCameraSettingEventDataVtable;
        obj->unk_10 = 0;
        obj->unk_14 = 0;
        obj->unk_18 = 0;
    }
    return obj;
}
