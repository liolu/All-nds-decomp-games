#include "m2c.h"

s32 func_02078898();                                /* extern */
M2C_UNK func_02078940();                /* extern */
M2C_UNK func_0207a4e4();                         /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
M2C_UNK func_0209561c();           /* extern */
extern void *data_020c7904;

s32 func_02078830(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_02078898();
    temp_r6 = func_02094b6c();
    temp_r0 = M2C_FIELD(data_020c7904, s32(**)(s32), 0x18)(temp_r4);
    if (temp_r0 != 0) {
        func_0209561c(temp_r0, 0, temp_r4);
        func_02078940(temp_r0, arg0);
        func_0207a4e4(temp_r0);
    }
    func_02094b80(temp_r6);
    return temp_r0;
}
