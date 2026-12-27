#include "m2c.h"

M2C_UNK func_020b44bc();                            /* extern */
M2C_UNK func_ov003_0216be64();            /* extern */
extern M2C_UNK data_020dca8c;

M2C_UNK **func_020b410c(M2C_UNK **arg0) {
    *arg0 = &data_020dca8c;
    func_020b44bc();
    func_ov003_0216be64(arg0);
    return arg0;
}
