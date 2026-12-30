#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
extern M2C_UNK data_ov004_020ce6dc;

void *ObjMotion_DeleteDtor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020ce6dc;
    MSL_OperatorDelete(M2C_FIELD(arg0, void **, 0x44));
    MSL_OperatorDelete(arg0);
    return arg0;
}
