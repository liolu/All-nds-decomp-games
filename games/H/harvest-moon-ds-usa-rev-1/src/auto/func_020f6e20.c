#include "m2c.h"

M2C_UNK func_020f70c4();                            /* extern */
M2C_UNK func_020ca164(M2C_UNK **);                  /* extern */
extern M2C_UNK data_021970b0;

M2C_UNK **func_020f6e20(M2C_UNK **arg0) {
    *arg0 = &data_021970b0;
    func_020f70c4();
    func_020ca164(arg0);
    return arg0;
}
