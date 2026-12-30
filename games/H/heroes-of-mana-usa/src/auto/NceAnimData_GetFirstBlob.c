#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_4;
    s32 unk_8;
} SerialBlob;

typedef struct {
    u8 pad_0[0x14];
    s32 unk_14;
    s32 unk_18;
} NceAnimData;

extern M2C_UNK gSerialBlobVtable;

void NceAnimData_GetFirstBlob(SerialBlob *outFirstBlob, NceAnimData *self) {
    outFirstBlob->vtable = &gSerialBlobVtable;
    outFirstBlob->unk_4  = self->unk_14;
    outFirstBlob->unk_8  = self->unk_18;
}
