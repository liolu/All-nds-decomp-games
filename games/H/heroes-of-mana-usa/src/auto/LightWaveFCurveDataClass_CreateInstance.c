#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} LightWaveFCurveData;

void *MSL_OperatorNew(s32);
extern M2C_UNK gKeyingFCurveDataVtable;
extern M2C_UNK gLightWaveFCurveDataVtable;

void LightWaveFCurveDataClass_CreateInstance(void) {
    LightWaveFCurveData *obj;

    obj = MSL_OperatorNew(0x14);
    if (obj == NULL) {
        return;
    }
    obj->vtable = &gKeyingFCurveDataVtable;
    obj->unk_4  = 0;
    obj->unk_8  = 0;
    obj->unk_C  = 0;
    obj->vtable = &gLightWaveFCurveDataVtable;
}
