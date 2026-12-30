#include "m2c.h"

typedef struct {
    void *vtable;
    u8 pad_4[0x8];
    s32 unk_C;
    s32 unk_10;
} SinFCurveData;

void *MSL_OperatorNew(s32);
extern M2C_UNK gSinFCurveDataVtable;

void SinFCurveDataClass_CreateInstance(void) {
    SinFCurveData *obj;

    obj = MSL_OperatorNew(0x14);
    if (obj == NULL) {
        return;
    }
    obj->vtable = &gSinFCurveDataVtable;
    obj->unk_C  = 0;
    obj->unk_10 = 0;
}
