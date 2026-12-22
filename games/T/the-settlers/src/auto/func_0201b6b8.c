#include "m2c.h"

M2C_UNK func_02019e20();         /* extern */
M2C_UNK func_0201b6e4();                  /* extern */
extern M2C_UNK data_02085854;

M2C_UNK **func_0201b6b8(M2C_UNK **arg0) {
    func_02019e20(arg0, 0);
    *arg0 = &data_02085854;
    func_0201b6e4(arg0);
    return arg0;
}
