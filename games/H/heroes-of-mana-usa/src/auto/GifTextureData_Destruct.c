#include "m2c.h"

s32 TexAnimData_DestructBase();

s32 GifTextureData_Destruct(s32 self) {
    TexAnimData_DestructBase();
    return self;
}
