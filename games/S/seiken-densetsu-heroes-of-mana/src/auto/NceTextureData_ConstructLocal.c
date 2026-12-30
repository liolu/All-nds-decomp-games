#include "m2c.h"

s32 TexAnimData_Construct();
extern M2C_UNK gNceTextureDataVtable;

s32 **NceTextureData_ConstructLocal(s32 **self) {
    TexAnimData_Construct();
    *self = &gNceTextureDataVtable;
    return self;
}
