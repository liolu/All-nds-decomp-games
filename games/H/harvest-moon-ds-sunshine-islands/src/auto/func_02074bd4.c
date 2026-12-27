#include "m2c.h"

M2C_UNK func_02074c04();                            /* extern */
M2C_UNK func_02074c70();         /* extern */
extern M2C_UNK data_020c3740;

M2C_UNK **func_02074bd4(M2C_UNK **arg0, M2C_UNK arg1) {
    *arg0 = &data_020c3740;
    func_02074c04();
    func_02074c70(arg0, arg1);
    return arg0;
}
