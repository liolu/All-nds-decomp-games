#include "m2c.h"

s32 func_02033330();                                /* extern */
M2C_UNK func_02033360();                     /* extern */
s32 func_02033390();                                /* extern */
M2C_UNK func_02083f84();                     /* extern */
s32 func_0208be6c();                         /* extern */
M2C_UNK func_020c4120();       /* extern */

void func_02082978(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    func_020c4120(arg1, func_02033330(), arg2);
    temp_r4 = func_0208be6c(arg0);
    func_02083f84(arg0);
    if ((temp_r4 != -1) && (temp_r4 != 0)) {
        if ((func_02033390() == 0x12) && (temp_r4 == 3)) {
            func_02033360(0x16);
        }
    }
}
