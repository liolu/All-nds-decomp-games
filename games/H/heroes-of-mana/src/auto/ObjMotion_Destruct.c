#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
extern M2C_UNK data_ov004_020ce6fc;

void *ObjMotion_Destruct(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020ce6fc;
    MSL_OperatorDelete(M2C_FIELD(arg0, s32 *, 0x44));
    return arg0;
}
