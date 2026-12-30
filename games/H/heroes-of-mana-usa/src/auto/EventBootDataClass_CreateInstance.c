#include "m2c.h"

typedef struct {
    void *vtable;
    u8 pad_4[0x10];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
} EventBootData;

void *MSL_OperatorNew(s32);
s32 SceneEventData_Construct();
extern M2C_UNK gEventBootEventDataVtable;

void *EventBootDataClass_CreateInstance(void) {
    EventBootData *obj;

    obj = MSL_OperatorNew(0x24);
    if (obj != NULL) {
        SceneEventData_Construct();
        obj->vtable = &gEventBootEventDataVtable;
        obj->unk_14 = 0;
        obj->unk_18 = 0;
        obj->unk_1C = 0;
        obj->unk_20 = 0;
    }
    return obj;
}
