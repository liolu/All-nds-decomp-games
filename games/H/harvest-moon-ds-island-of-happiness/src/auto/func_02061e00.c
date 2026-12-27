#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_02061fb4();                            /* extern */
M2C_UNK func_02062aa8();                  /* extern */
M2C_UNK func_020638a8();                  /* extern */
extern M2C_UNK data_020d1a20;

M2C_UNK **func_02061e00(M2C_UNK **arg0) {
    *arg0 = &data_020d1a20;
    func_02061fb4();
    func_02062aa8(arg0);
    func_020638a8(arg0);
    func_0203c898(arg0);
    return arg0;
}
