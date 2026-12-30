#include "m2c.h"

typedef struct {
    void *vtable;
    void *vtable_4;
    s32 unk_8;
    s32 unk_C;
    void *vtable_10;
    s32 unk_14;
    s32 unk_18;
} NceAnimData;

void *MSL_OperatorNew(s32);
extern M2C_UNK gSerialBlobVtable;
extern M2C_UNK gNceAnimDataVtable;

void NceAnimDataClass_CreateInstance(void) {
    NceAnimData *obj;

    obj = MSL_OperatorNew(0x1C);
    if (obj == NULL) {
        return;
    }
    obj->vtable    = &gNceAnimDataVtable;
    obj->vtable_4  = &gSerialBlobVtable;
    obj->unk_8     = 0;
    obj->unk_C     = 0;
    obj->vtable_10 = &gSerialBlobVtable;
    obj->unk_14    = 0;
    obj->unk_18    = 0;
}
