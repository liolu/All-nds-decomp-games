/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012810();                            /* extern */
extern M2C_UNK data_02083e38;

M2C_UNK **func_02018c70(M2C_UNK **arg0) {
    func_02012810();
    *arg0 = &data_02083e38;
    return arg0;
}
