#include "m2c.h"

M2C_UNK func_0204e410();                  /* extern */
M2C_UNK func_0204f91c();                  /* extern */
M2C_UNK func_ov002_020eb350();                      /* extern */
extern M2C_UNK data_ov002_020f416c;

M2C_UNK **func_ov002_020eb594(M2C_UNK **arg0) {
    *arg0 = &data_ov002_020f416c;
    func_ov002_020eb350();
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
