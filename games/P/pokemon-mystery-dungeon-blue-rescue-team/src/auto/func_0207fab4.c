/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02076e18();     /* extern */
M2C_UNK func_020770e8();                /* extern */
M2C_UNK func_0207853c();       /* extern */
s32 func_02079bec();           /* extern */
s32 func_0207fbe4();                                /* extern */
extern M2C_UNK data_02137cd0;

s32 func_0207fab4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0207fbe4();
    if (temp_r0 == 0) {
        return 8;
    }
    func_0207853c(arg0, temp_r0, arg1);
    func_020770e8(temp_r0, arg1);
    temp_r4 = func_02079bec(0xA, temp_r0, 0);
    func_02076e18(&data_02137cd0, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
