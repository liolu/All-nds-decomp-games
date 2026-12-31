#include "m2c.h"

M2C_UNK func_ov001_021c67ec();                            /* extern */
M2C_UNK func_ov001_021c49c8();                  /* extern */
extern M2C_UNK data_ov001_021d1b3c;

M2C_UNK **func_ov001_021c652c(M2C_UNK **arg0) {
    *arg0 = &data_ov001_021d1b3c;
    func_ov001_021c67ec();
    func_ov001_021c49c8(arg0);
    return arg0;
}
