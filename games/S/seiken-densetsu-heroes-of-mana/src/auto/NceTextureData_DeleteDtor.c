#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 TexAnimData_DestructBase();

s32 NceTextureData_DeleteDtor(s32 self) {
    TexAnimData_DestructBase();
    MSL_OperatorDelete(self);
    return self;
}
