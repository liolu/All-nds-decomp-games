/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                  /* extern */
M2C_UNK func_020b4984();                  /* extern */
extern M2C_UNK data_020fab04;
extern M2C_UNK **data_0210b8d0;

M2C_UNK **func_020b3fd8(M2C_UNK **arg0) {
    M2C_UNK **temp_r5;

    *arg0   = &data_020fab04;
    temp_r5 = data_0210b8d0;
    if (temp_r5 != NULL) {
        func_020b4984(temp_r5);
        func_02008784(temp_r5);
    }
    data_0210b8d0 = NULL;
    func_02008784(arg0);
    return arg0;
}
