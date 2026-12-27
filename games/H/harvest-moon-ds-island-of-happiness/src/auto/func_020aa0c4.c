#include "m2c.h"

M2C_UNK func_020455a4();                  /* extern */
M2C_UNK func_020455d0();                  /* extern */
M2C_UNK func_020aa0f4();                            /* extern */
extern M2C_UNK data_020dad38;

M2C_UNK **func_020aa0c4(M2C_UNK **arg0) {
    *arg0 = &data_020dad38;
    func_020aa0f4();
    func_020455a4(arg0);
    func_020455d0(arg0);
    return arg0;
}
