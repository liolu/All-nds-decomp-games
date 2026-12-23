#include "m2c.h"

M2C_UNK func_0204e410();                  /* extern */
M2C_UNK func_ov002_020e0868();                      /* extern */
extern M2C_UNK data_ov002_020f3eac;

M2C_UNK **func_ov002_020e0840(M2C_UNK **arg0) {
    *arg0 = &data_ov002_020f3eac;
    func_ov002_020e0868();
    func_0204e410(arg0);
    return arg0;
}
