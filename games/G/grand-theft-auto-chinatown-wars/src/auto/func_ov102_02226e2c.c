/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov102_02220d48();                /* extern */
extern M2C_UNK data_ov102_02228678;

M2C_UNK **func_ov102_02226e2c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov102_02228678;
    func_020a1984((s8 *) arg0 + 0x1C);
    func_ov102_02220d48((s8 *) arg0 + 0x20);
    return arg0;
}
