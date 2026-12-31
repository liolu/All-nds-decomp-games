#include "m2c.h"

M2C_UNK func_ov001_021c9a20();                            /* extern */
M2C_UNK func_ov001_021c49c8();                  /* extern */
extern M2C_UNK data_ov001_021d15ec;

M2C_UNK **func_ov001_021c9390(M2C_UNK **arg0) {
    *arg0 = &data_ov001_021d15ec;
    func_ov001_021c9a20();
    func_ov001_021c49c8(arg0);
    return arg0;
}
