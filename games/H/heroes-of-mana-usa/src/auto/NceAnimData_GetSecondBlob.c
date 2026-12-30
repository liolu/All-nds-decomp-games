#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_4;
    s32 unk_8;
} SerialBlob;

typedef struct {
    u8 pad_0[0x8];
    s32 unk_8;
    s32 unk_C;
} NceAnimData;

extern M2C_UNK gSerialBlobVtable;

void NceAnimData_GetSecondBlob(SerialBlob *outSecondBlob, NceAnimData *self) {
    outSecondBlob->vtable = &gSerialBlobVtable;
    outSecondBlob->unk_4  = self->unk_8;
    outSecondBlob->unk_8  = self->unk_C;
}
