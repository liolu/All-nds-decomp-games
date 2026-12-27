#include "m2c.h"

M2C_UNK func_020455a4();                  /* extern */
M2C_UNK func_020455d0();                  /* extern */
M2C_UNK func_02099098();                            /* extern */
extern M2C_UNK data_020d8a7c;

M2C_UNK **func_02099068(M2C_UNK **arg0) {
    *arg0 = &data_020d8a7c;
    func_02099098();
    func_020455a4(arg0);
    func_020455d0(arg0);
    return arg0;
}
