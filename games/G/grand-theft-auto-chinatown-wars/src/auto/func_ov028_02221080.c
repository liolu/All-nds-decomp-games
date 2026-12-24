/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1310();                            /* extern */
extern M2C_UNK data_ov028_02221430;

M2C_UNK **func_ov028_02221080(M2C_UNK **arg0) {
    func_020a1310();
    *arg0 = &data_ov028_02221430;
    return arg0;
}
