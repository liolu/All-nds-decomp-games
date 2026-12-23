/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077640();                            /* extern */

s32 *func_02077630(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_02077640();
    return arg0;
}
