#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK MSL_DeleteArray(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK TexAnimFrame_Destruct;

void *TexAnimData_DeleteDtor(void *arg0) {
    MSL_DeleteArray(M2C_FIELD(arg0, s32 *, 0xC), 0x1C, 8, &TexAnimFrame_Destruct);
    MSL_OperatorDelete(arg0);
    return arg0;
}
