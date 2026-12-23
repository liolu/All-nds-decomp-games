/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205a61c(); /* extern */
extern M2C_UNK data_020b4e40;

s32 func_0205a878(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    func_0205a61c(&data_020b4e40, arg0, arg1, arg2, arg3);
    if (*arg3 != 0) {
        return 1;
    }
    return 0;
}
