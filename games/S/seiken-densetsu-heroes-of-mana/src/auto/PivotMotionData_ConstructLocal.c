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
} PivotMotionData;

s32 SceneEventData_Construct();
extern M2C_UNK gPointSourceVtable;
extern M2C_UNK gObjMotionParamVtable;
extern M2C_UNK gAxisSourceVtable;
extern M2C_UNK gPivotMotionEventDataVtable;

void *PivotMotionData_ConstructLocal(PivotMotionData *self) {
    SceneEventData_Construct();
    self->vtable    = &gPivotMotionEventDataVtable;
    self->vtable_10 = &gAxisSourceVtable;
    self->vtable_1C = &gObjMotionParamVtable;
    self->vtable_20 = &gPointSourceVtable;
    self->unk_2C    = 0;
    self->unk_30    = 0;
    self->unk_34    = 0;
    self->unk_2C    = 0;
    self->unk_30    = 0;
    self->unk_34    = 0;
    self->unk_38    = 0;
    self->unk_3C    = 0;
    self->unk_40    = 0;
    self->unk_38    = 0;
    self->unk_3C    = 0;
    self->unk_40    = 0;
    self->vtable_48 = &gPointSourceVtable;
    self->unk_54    = 0;
    self->unk_58    = 0;
    self->unk_5C    = 0;
    self->unk_54    = 0;
    self->unk_58    = 0;
    self->unk_5C    = 0;
    self->unk_60    = 0;
    self->unk_64    = 0;
    self->unk_68    = 0;
    self->unk_60    = 0;
    self->unk_64    = 0;
    self->unk_68    = 0;
    return self;
}
