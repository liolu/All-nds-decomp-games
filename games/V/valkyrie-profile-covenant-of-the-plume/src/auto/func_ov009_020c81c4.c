#include "m2c.h"

M2C_UNK func_0204e410();                  /* extern */
M2C_UNK func_0204f91c();                  /* extern */
M2C_UNK func_ov009_020c8250();                      /* extern */
extern M2C_UNK data_ov009_020c9998;

M2C_UNK **func_ov009_020c81c4(M2C_UNK **arg0) {
    *arg0 = &data_ov009_020c9998;
    func_ov009_020c8250();
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
