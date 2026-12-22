#include "m2c.h"

M2C_UNK func_020a87b0();                            /* extern */
M2C_UNK func_020a8e58();                  /* extern */
extern M2C_UNK data_020e38d4;

M2C_UNK **func_020a8a70(M2C_UNK **arg0) {
    func_020a87b0();
    *arg0 = &data_020e38d4;
    func_020a8e58(arg0);
    return arg0;
}
