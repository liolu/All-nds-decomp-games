/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020080e4();                            /* extern */
extern M2C_UNK data_020a08e0;

M2C_UNK **func_02014c24(M2C_UNK **arg0) {
    func_020080e4();
    *arg0 = &data_020a08e0;
    return arg0;
}
