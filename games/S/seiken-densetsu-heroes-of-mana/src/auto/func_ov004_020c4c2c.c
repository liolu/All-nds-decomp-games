#include "m2c.h"

M2C_UNK func_02031a80(M2C_UNK **);                  /* extern */
M2C_UNK func_ov004_020c4d00(M2C_UNK **, M2C_UNK);   /* extern */
extern M2C_UNK data_ov004_020ca730;

M2C_UNK **func_ov004_020c4c2c(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020ca730;
    func_ov004_020c4d00(arg0, 1);
    func_02031a80(arg0);
    return arg0;
}
