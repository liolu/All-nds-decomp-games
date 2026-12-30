#include "m2c.h"

s32 TextureMemory_Release();
extern M2C_UNK gGEngineVtable;

s32 **GEngine_Destruct(s32 **self) {
    *self = &gGEngineVtable;
    TextureMemory_Release();
    return self;
}
