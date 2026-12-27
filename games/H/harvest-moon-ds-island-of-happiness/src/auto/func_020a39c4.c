#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_02097df0();                  /* extern */
M2C_UNK func_020a39f4();                            /* extern */
extern M2C_UNK data_020d9fe8;

M2C_UNK **func_020a39c4(M2C_UNK **arg0) {
    *arg0 = &data_020d9fe8;
    func_020a39f4();
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
