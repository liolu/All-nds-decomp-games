#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_ov002_02173b54();                      /* extern */
extern M2C_UNK data_ov002_021d58b8;

M2C_UNK **func_ov002_02173424(M2C_UNK **arg0) {
    *arg0 = &data_ov002_021d58b8;
    func_ov002_02173b54();
    func_02029180(arg0);
    return arg0;
}
