/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02100cc0();          /* extern */
M2C_UNK func_02145300();                         /* extern */
s32 func_021454d8();                        /* extern */

void func_02100ce8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02100cc0(arg0, arg1, func_021454d8(arg2, 0), arg3);
    func_02145300(arg2);
}
