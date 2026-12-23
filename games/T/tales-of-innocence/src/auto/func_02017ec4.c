/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02017f2c();                            /* extern */
extern M2C_UNK data_02083c90;

M2C_UNK **func_02017ec4(M2C_UNK **arg0) {
    func_02017f2c();
    *arg0 = &data_02083c90;
    return arg0;
}
