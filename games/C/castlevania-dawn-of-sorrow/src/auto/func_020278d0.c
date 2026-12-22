/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203ff20(); /* extern */
M2C_UNK func_020402f0(); /* extern */
M2C_UNK func_02040434(); /* extern */
extern s32 data_0208ac20;

void func_020278d0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r4;

    temp_r4 = data_0208ac20 + 0x36B9C;
    func_02040434(arg1, arg2, arg3, arg4);
    func_020402f0(arg1, arg2, arg3, arg4);
    func_0203ff20(arg0, arg1, arg2, arg3, arg4, 2, 0, 0, temp_r4);
}
