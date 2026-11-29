#include "m2c.h"

M2C_UNK func_02031a80(M2C_UNK **);                  /* extern */
M2C_UNK func_ov004_020bcda4();                      /* extern */
extern M2C_UNK data_ov004_020c9c04;

M2C_UNK **func_ov004_020bcd7c(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020c9c04;
    func_ov004_020bcda4();
    func_02031a80(arg0);
    return arg0;
}
