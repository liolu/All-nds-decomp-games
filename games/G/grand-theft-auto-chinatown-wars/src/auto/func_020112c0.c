/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010260();              /* extern */
M2C_UNK func_02010908();                 /* extern */
M2C_UNK func_02012144();                      /* extern */
extern M2C_UNK data_0217be40;

void func_020112c0(void *arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 == 0) {
        func_02010908(arg0, 1);
    }
    if (arg1 == 0) {
        func_02012144(arg0);
    }
    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02010260(&data_0217be40, var_r1);
    M2C_FIELD(arg0, s32 *, 0x29AC) = arg1;
}
