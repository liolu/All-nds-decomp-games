#include "m2c.h"

M2C_UNK func_020f70c4();                            /* extern */
extern M2C_UNK data_021970b0;

M2C_UNK **func_020f6e00(M2C_UNK **arg0) {
    *arg0 = &data_021970b0;
    func_020f70c4();
    return arg0;
}
