#include "m2c.h"

M2C_UNK CmpFile_Release(M2C_UNK **, M2C_UNK);   /* extern */
extern M2C_UNK data_ov004_020cf614;

M2C_UNK **CmpFile_Construct(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020cf614;
    CmpFile_Release(arg0, 0);
    return arg0;
}
