#include "m2c.h"

s32 MSL_OperatorDelete(s32 **);
s32 TextureMemory_Release();
extern M2C_UNK gGEngineVtable;

s32 **GEngine_DeleteDtor(s32 **self) {
    *self = &gGEngineVtable;
    TextureMemory_Release();
    MSL_OperatorDelete(self);
    return self;
}
