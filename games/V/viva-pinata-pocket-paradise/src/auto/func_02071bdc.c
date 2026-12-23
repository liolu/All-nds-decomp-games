/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02071ba0();     /* extern */
M2C_UNK func_02076048();               /* extern */

void func_02071bdc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02076048(arg1, 0, 0);
    func_02071ba0(arg0, func_01ffba00(), arg2, arg3, arg4);
}
