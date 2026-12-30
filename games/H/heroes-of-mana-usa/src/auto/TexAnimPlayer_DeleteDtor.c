#include "m2c.h"

s32 MSL_OperatorDelete(s32 **);
s32 TexAnimPlayer_ReleaseTexture();
extern M2C_UNK gTexAnimPlayerVtable;

s32 **TexAnimPlayer_DeleteDtor(s32 **self) {
    *self = &gTexAnimPlayerVtable;
    TexAnimPlayer_ReleaseTexture();
    MSL_OperatorDelete(self);
    return self;
}
