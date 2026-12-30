#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
M2C_UNK TexAnimData_DestructBase();                      /* extern */

s32 NceTextureData_DeleteDtor(s32 arg0) {
    TexAnimData_DestructBase();
    MSL_OperatorDelete(arg0);
    return arg0;
}
