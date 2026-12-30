#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_4;
    u8 pad_8[0x4];
    s32 unk_C;
    u8 pad_10[0x4];
    s32 unk_14;
    u8 pad_18[0x4];
    s32 unk_1C;
    u8 pad_20[0x4];
    s32 unk_24;
} EnvelopeFCurveData;

void *MSL_OperatorNew(s32);
extern M2C_UNK gEnvelopeFCurveDataVtable;

void EnvelopeFCurveDataClass_CreateInstance(void) {
    EnvelopeFCurveData *obj;

    obj = MSL_OperatorNew(0x28);
    if (obj == NULL) {
        return;
    }
    obj->vtable = &gEnvelopeFCurveDataVtable;
    obj->unk_4  = 0;
    obj->unk_C  = 0;
    obj->unk_14 = 0;
    obj->unk_1C = 0;
    obj->unk_24 = 0;
}
