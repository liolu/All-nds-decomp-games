#include "m2c.h"

M2C_UNK func_02031a80(M2C_UNK **);                  /* extern */
M2C_UNK func_ov004_020ba760();                      /* extern */
extern M2C_UNK data_ov004_020c99bc;

M2C_UNK **func_ov004_020ba4b0(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020c99bc;
    func_ov004_020ba760();
    func_02031a80(arg0);
    return arg0;
}
