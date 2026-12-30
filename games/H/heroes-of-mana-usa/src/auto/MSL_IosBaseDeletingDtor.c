#include "m2c.h"

typedef struct IosCallback {
    void (*fn)(s32, void *, u32);
    u32 index;
} IosCallback;

typedef struct IosBase {
    void *vtable;
    IosCallback *callbacks;
    s32 callbackCount;
    u8 pad_C[0x4];
    void *unk_10;
    u8 pad_14[0x4];
    void *unk_18;
} IosBase;

extern M2C_UNK data_02036278;

void MSL_Free(void *arg0);
void MSL_OperatorDelete(void *arg0);

void *MSL_IosBaseDeletingDtor(IosBase *self) {
    s32 n;
    u32 off;
    u8 *entries;

    self->vtable = &data_02036278;
    n            = self->callbackCount;
    if (n != 0) {
        off = n * sizeof(IosCallback);
        do {
            entries = (u8 *) self->callbacks;
            off -= sizeof(IosCallback);
            n -= 1;
            ((IosCallback *) (entries + off))->fn(0, self, ((IosCallback *) (entries + off))->index);
        } while (n != 0);
    }
    MSL_Free(self->unk_18);
    MSL_Free(self->unk_10);
    MSL_Free(self->callbacks);
    MSL_OperatorDelete(self);
    return self;
}
