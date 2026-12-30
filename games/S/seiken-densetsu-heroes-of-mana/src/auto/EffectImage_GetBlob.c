#include "m2c.h"

extern u8 gSerialBlobVtable[];

typedef struct {
    void *vtable;
    s32 size;
    s32 data;
} SerialBlob;

typedef struct {
    u8 unk_00[0x1c];
    s32 data;
    s32 size;
} EffectImage;

void EffectImage_GetBlob(SerialBlob *blob, EffectImage *image) {
    s32 data     = image->data;
    s32 size     = image->size;
    blob->vtable = gSerialBlobVtable;
    blob->size   = size;
    blob->data   = data;
}
