#include "m2c.h"

M2C_UNK func_ov001_021caad0();                            /* extern */
M2C_UNK func_ov001_021c49c8();                  /* extern */
extern M2C_UNK data_ov001_021d208c;

M2C_UNK **func_ov001_021ca498(M2C_UNK **arg0) {
    *arg0 = &data_ov001_021d208c;
    func_ov001_021caad0();
    func_ov001_021c49c8(arg0);
    return arg0;
}
