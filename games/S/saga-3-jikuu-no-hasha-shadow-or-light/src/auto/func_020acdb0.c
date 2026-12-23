/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa430();                            /* extern */
extern M2C_UNK data_02127eb8;

M2C_UNK **func_020acdb0(M2C_UNK **arg0) {
    func_01ffa430();
    *arg0 = &data_02127eb8;
    return arg0;
}
