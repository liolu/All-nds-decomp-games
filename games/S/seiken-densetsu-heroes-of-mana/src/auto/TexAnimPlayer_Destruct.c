#include "m2c.h"

s32 TexAnimPlayer_ReleaseTexture();
extern M2C_UNK gTexAnimPlayerVtable;

s32 **TexAnimPlayer_Destruct(s32 **self) {
    *self = &gTexAnimPlayerVtable;
    TexAnimPlayer_ReleaseTexture();
    return self;
}
