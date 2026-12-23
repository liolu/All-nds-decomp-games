/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007e28();                         /* extern */
M2C_UNK func_02007e60();          /* extern */
M2C_UNK func_0212b0dc(); /* extern */
extern M2C_UNK func_02007dec;
extern M2C_UNK func_02007e00;

s32 func_02007db4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0212b0dc(arg0, 2, 0x24, &func_02007dec, &func_02007e00);
    func_02007e28(arg0);
    func_02007e60(arg0, arg1, arg2, arg3);
    return arg0;
}
