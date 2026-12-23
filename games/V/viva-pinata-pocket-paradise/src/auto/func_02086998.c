/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02086924();               /* extern */
M2C_UNK func_0208cf4c();                    /* extern */
M2C_UNK func_0208d714();                         /* extern */

void func_02086998(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02086924(arg0, arg2, arg3);
    func_0208cf4c(arg0, arg0 + arg1);
    func_0208d714(arg0);
}
