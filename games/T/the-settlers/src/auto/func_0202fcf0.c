#include "m2c.h"

M2C_UNK func_0202386c();                            /* extern */
M2C_UNK func_0202fd20();         /* extern */
extern M2C_UNK data_02087900;

M2C_UNK **func_0202fcf0(M2C_UNK **arg0, M2C_UNK arg1) {
    func_0202386c();
    *arg0 = &data_02087900;
    func_0202fd20(arg0, arg1);
    return arg0;
}
