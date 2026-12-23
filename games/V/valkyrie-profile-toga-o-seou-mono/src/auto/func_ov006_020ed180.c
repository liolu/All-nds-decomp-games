#include "m2c.h"

M2C_UNK func_0204e410(M2C_UNK **);                  /* extern */
M2C_UNK func_0204f91c(M2C_UNK **);                  /* extern */
M2C_UNK func_ov006_020ec8c8();                      /* extern */
extern M2C_UNK data_ov006_020efc3c;

M2C_UNK **func_ov006_020ed180(M2C_UNK **arg0) {
    *arg0 = &data_ov006_020efc3c;
    func_ov006_020ec8c8();
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
