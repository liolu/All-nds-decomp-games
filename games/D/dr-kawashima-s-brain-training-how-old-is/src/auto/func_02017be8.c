/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0();                         /* extern */
M2C_UNK func_02017c38(); /* extern */
s32 func_02017df0();                                /* extern */
extern s32 data_020da0e0;

void func_02017be8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02006e9c();
    if (func_02017df0() != 0) {
        func_02017c38(data_020da0e0 + 0x98, 0, arg0, 0);
    }
    func_02006eb0(temp_r4);
}
