/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020094e4();        /* extern */
extern M2C_UNK data_02158c6c;

M2C_UNK **func_020094cc(M2C_UNK **arg0) {
    *arg0 = &data_02158c6c;
    func_020094e4(arg0, 1, 1);
    return arg0;
}
