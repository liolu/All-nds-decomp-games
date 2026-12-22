#include "m2c.h"

M2C_UNK func_02013864();                            /* extern */
M2C_UNK func_0201bb48();                  /* extern */
M2C_UNK func_0201bb90();         /* extern */
extern M2C_UNK data_02085884;

M2C_UNK **func_0201b8d0(M2C_UNK **arg0, M2C_UNK arg1) {
    func_02013864();
    *arg0 = &data_02085884;
    func_0201bb90(arg0, arg1);
    func_0201bb48(arg0);
    return arg0;
}
