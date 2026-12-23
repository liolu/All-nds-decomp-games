/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02086924();               /* extern */
M2C_UNK func_0208cf34();                    /* extern */
M2C_UNK func_0208d6c0();                         /* extern */

void func_02086978(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02086924(arg0, arg2, arg3);
    func_0208cf34(arg0, arg0 + arg1);
    func_0208d6c0(arg0);
}
