#include "m2c.h"

s32 TexAnimData_Construct();
extern M2C_UNK gGifTextureDataVtable;

s32 **GifTextureData_ConstructLocal(s32 **self) {
    TexAnimData_Construct();
    *self = &gGifTextureDataVtable;
    return self;
}
