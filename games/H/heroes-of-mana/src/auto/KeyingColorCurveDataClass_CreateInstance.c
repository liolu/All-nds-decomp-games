#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} KeyingColorCurveData;

void *MSL_OperatorNew(s32);
extern M2C_UNK gKeyingColorCurveDataVtable;

void KeyingColorCurveDataClass_CreateInstance(void) {
    KeyingColorCurveData *obj;

    obj = MSL_OperatorNew(0x10);
    if (obj == NULL) {
        return;
    }
    obj->vtable = &gKeyingColorCurveDataVtable;
    obj->unk_4  = 0;
    obj->unk_8  = 0;
    obj->unk_C  = 0;
}
