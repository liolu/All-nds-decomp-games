#include "m2c.h"

M2C_UNK TexAnimData_DestructBase();                      /* extern */

s32 NceTextureData_Destruct(s32 arg0) {
    TexAnimData_DestructBase();
    return arg0;
}
