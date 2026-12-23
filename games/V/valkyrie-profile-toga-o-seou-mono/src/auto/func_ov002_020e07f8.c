#include "m2c.h"

M2C_UNK func_ov002_020e0840();                      /* extern */
extern M2C_UNK data_ov002_020f3e6c;

M2C_UNK **func_ov002_020e07f8(M2C_UNK **arg0) {
    *arg0 = &data_ov002_020f3e6c;
    func_ov002_020e0840();
    return arg0;
}
