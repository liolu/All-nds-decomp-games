#include "m2c.h"

M2C_UNK func_020455d0();                  /* extern */
M2C_UNK func_020a12f4();                            /* extern */
M2C_UNK func_ov002_021929c4();            /* extern */
extern M2C_UNK data_020d9c90;

M2C_UNK **func_020a128c(M2C_UNK **arg0) {
    *arg0 = &data_020d9c90;
    func_020a12f4();
    func_ov002_021929c4(arg0);
    func_020455d0(arg0);
    return arg0;
}
