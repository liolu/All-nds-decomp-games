#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_ov002_021740ac();                      /* extern */
extern M2C_UNK data_ov002_021d5878;

M2C_UNK **func_ov002_02173eb8(M2C_UNK **arg0) {
    *arg0 = &data_ov002_021d5878;
    func_ov002_021740ac();
    func_02029180(arg0);
    return arg0;
}
