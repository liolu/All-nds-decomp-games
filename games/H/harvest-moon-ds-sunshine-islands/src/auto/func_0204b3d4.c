#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_0204b4ac();                            /* extern */
M2C_UNK func_0204bd98();                  /* extern */
extern M2C_UNK data_020bef70;

M2C_UNK **func_0204b3d4(M2C_UNK **arg0) {
    *arg0 = &data_020bef70;
    func_0204b4ac();
    func_0204bd98(arg0);
    func_02029180(arg0);
    return arg0;
}
