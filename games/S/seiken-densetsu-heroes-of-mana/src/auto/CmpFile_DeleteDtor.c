#include "m2c.h"

M2C_UNK MSL_OperatorDelete(M2C_UNK **);                  /* extern */
M2C_UNK CmpFile_Release(M2C_UNK **, M2C_UNK);   /* extern */
extern M2C_UNK data_ov004_020ca730;

M2C_UNK **CmpFile_DeleteDtor(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020ca730;
    CmpFile_Release(arg0, 1);
    MSL_OperatorDelete(arg0);
    return arg0;
}
