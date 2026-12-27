#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_0203d1fc();                            /* extern */
M2C_UNK func_0203e760();                  /* extern */
M2C_UNK func_02040344();                  /* extern */
extern M2C_UNK data_020bdad0;

M2C_UNK **func_0203cce4(M2C_UNK **arg0) {
    *arg0 = &data_020bdad0;
    func_0203d1fc();
    func_0203e760(arg0);
    func_02040344(arg0);
    func_02029180(arg0);
    return arg0;
}
