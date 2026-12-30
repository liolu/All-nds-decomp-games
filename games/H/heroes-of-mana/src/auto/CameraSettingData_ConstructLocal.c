#include "m2c.h"

typedef struct {
    void *vtable;
    u8 pad_4[0xC];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} CameraSettingData;

s32 SceneEventData_Construct();
extern M2C_UNK gCameraSettingEventDataVtable;

void *CameraSettingData_ConstructLocal(CameraSettingData *self) {
    SceneEventData_Construct();
    self->vtable = &gCameraSettingEventDataVtable;
    self->unk_10 = 0;
    self->unk_14 = 0;
    self->unk_18 = 0;
    return self;
}
