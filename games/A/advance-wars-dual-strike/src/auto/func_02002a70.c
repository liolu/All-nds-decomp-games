/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002990();       /* extern */
M2C_UNK func_02002d14();           /* extern */
extern s32 data_022cd0ac;

void func_02002a70(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    M2C_UNK var_r4;

    var_r4 = arg3;
    if ((data_022cd0ac == 0) || (arg0 & 0x80)) {
        var_r4 = 0;
    }
    func_02002990(arg0, arg1, var_r4);
    func_02002d14(arg0, arg2 + 0x10, var_r4);
}
