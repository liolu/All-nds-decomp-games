/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02061058();       /* extern */
M2C_UNK func_0209c6b8();                   /* extern */
M2C_UNK func_0209c728();                   /* extern */
extern s32 data_021c0560;
extern M2C_UNK data_021c05bc;

s32 func_02060f94(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    data_021c0560 = 1;
    func_0209c728(&data_021c05bc);
    temp_r4 = func_02061058(arg0, arg1, arg2);
    func_0209c6b8(&data_021c05bc);
    data_021c0560 = 0;
    return temp_r4;
}
