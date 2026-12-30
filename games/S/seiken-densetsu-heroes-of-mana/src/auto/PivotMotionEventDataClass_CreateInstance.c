#include "m2c.h"

typedef struct {
    void *vtable;
    u8 pad_4[0xC];
    void *vtable_10;
    u8 pad_14[0x8];
    void *vtable_1C;
    void *vtable_20;
    u8 pad_24[0x8];
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    u8 pad_44[0x4];
    void *vtable_48;
    u8 pad_4C[0x8];
    s32 unk_54;
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
} PivotMotionEventData;

void *MSL_OperatorNew(s32);
s32 SceneEventData_Construct();
extern M2C_UNK gPointSourceVtable;
extern M2C_UNK gObjMotionParamVtable;
extern M2C_UNK gAxisSourceVtable;
extern M2C_UNK gPivotMotionEventDataVtable;

void *PivotMotionEventDataClass_CreateInstance(void) {
    PivotMotionEventData *obj;

    obj = MSL_OperatorNew(0x78);
    if (obj != NULL) {
        SceneEventData_Construct();
        obj->vtable    = &gPivotMotionEventDataVtable;
        obj->vtable_10 = &gAxisSourceVtable;
        obj->vtable_1C = &gObjMotionParamVtable;
        obj->vtable_20 = &gPointSourceVtable;
        obj->unk_2C    = 0;
        obj->unk_30    = 0;
        obj->unk_34    = 0;
        obj->unk_2C    = 0;
        obj->unk_30    = 0;
        obj->unk_34    = 0;
        obj->unk_38    = 0;
        obj->unk_3C    = 0;
        obj->unk_40    = 0;
        obj->unk_38    = 0;
        obj->unk_3C    = 0;
        obj->unk_40    = 0;
        obj->vtable_48 = &gPointSourceVtable;
        obj->unk_54    = 0;
        obj->unk_58    = 0;
        obj->unk_5C    = 0;
        obj->unk_54    = 0;
        obj->unk_58    = 0;
        obj->unk_5C    = 0;
        obj->unk_60    = 0;
        obj->unk_64    = 0;
        obj->unk_68    = 0;
        obj->unk_60    = 0;
        obj->unk_64    = 0;
        obj->unk_68    = 0;
    }
    return obj;
}
