#include "m2c.h"

typedef struct {
    void *vtable;
    u8 pad_4[0xC];
    void *vtable_10;
    u8 pad_14[0x8];
    void *vtable_1C;
    u8 pad_20[0x8];
    void *vtable_28;
    void *vtable_2C;
    u8 pad_30[0x8];
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    u8 pad_50[0x4];
    void *vtable_54;
    u8 pad_58[0x8];
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    s32 unk_70;
    s32 unk_74;
} UnitMotionData;

void *MSL_OperatorNew(s32);
s32 SceneEventData_Construct();
extern M2C_UNK gPointSourceVtable;
extern M2C_UNK gObjMotionParamVtable;
extern M2C_UNK gAxisSourceVtable;
extern M2C_UNK gUnitSelectorVtable;
extern M2C_UNK gUnitMotionEventDataVtable;

void *UnitMotionDataClass_CreateInstance(void) {
    UnitMotionData *obj;

    obj = MSL_OperatorNew(0x84);
    if (obj != NULL) {
        SceneEventData_Construct();
        obj->vtable    = &gUnitMotionEventDataVtable;
        obj->vtable_10 = &gUnitSelectorVtable;
        obj->vtable_1C = &gAxisSourceVtable;
        obj->vtable_28 = &gObjMotionParamVtable;
        obj->vtable_2C = &gPointSourceVtable;
        obj->unk_38    = 0;
        obj->unk_3C    = 0;
        obj->unk_40    = 0;
        obj->unk_38    = 0;
        obj->unk_3C    = 0;
        obj->unk_40    = 0;
        obj->unk_44    = 0;
        obj->unk_48    = 0;
        obj->unk_4C    = 0;
        obj->unk_44    = 0;
        obj->unk_48    = 0;
        obj->unk_4C    = 0;
        obj->vtable_54 = &gPointSourceVtable;
        obj->unk_60    = 0;
        obj->unk_64    = 0;
        obj->unk_68    = 0;
        obj->unk_60    = 0;
        obj->unk_64    = 0;
        obj->unk_68    = 0;
        obj->unk_6C    = 0;
        obj->unk_70    = 0;
        obj->unk_74    = 0;
        obj->unk_6C    = 0;
        obj->unk_70    = 0;
        obj->unk_74    = 0;
    }
    return obj;
}
