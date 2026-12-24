/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e16e0();             /* extern */
extern M2C_UNK data_0216a000;

M2C_UNK **func_020e15a8(M2C_UNK **arg0) {
    func_020e16e0(arg0, 0x21);
    *arg0 = &data_0216a000;
    return arg0;
}
