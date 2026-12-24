/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abc00();                            /* extern */
extern M2C_UNK data_02161b10;

M2C_UNK **func_020ad870(M2C_UNK **arg0) {
    func_020abc00();
    *arg0 = &data_02161b10;
    return arg0;
}
