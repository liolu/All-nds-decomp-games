#include "m2c.h"

M2C_UNK func_02097df0();                  /* extern */
M2C_UNK func_020a2b08();                            /* extern */
extern M2C_UNK data_020d9f00;

M2C_UNK **func_020a2ab0(M2C_UNK **arg0) {
    *arg0 = &data_020d9f00;
    func_020a2b08();
    func_02097df0(arg0);
    return arg0;
}
