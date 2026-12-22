#include "m2c.h"

M2C_UNK func_0201fee0();                            /* extern */
M2C_UNK func_0202052c();         /* extern */
extern M2C_UNK data_02085d10;

M2C_UNK **func_020201d4(M2C_UNK **arg0, M2C_UNK arg1) {
    func_0201fee0();
    *arg0 = &data_02085d10;
    func_0202052c(arg0, arg1);
    return arg0;
}
