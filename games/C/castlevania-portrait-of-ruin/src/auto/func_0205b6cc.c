/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020038fc(); /* extern */
M2C_UNK func_02003d34();        /* extern */
M2C_UNK func_02004330(); /* extern */
s32 func_02011b54();                                /* extern */
M2C_UNK func_02011cf8();                     /* extern */
M2C_UNK func_0205b1bc();                /* extern */
M2C_UNK func_0205b20c();                /* extern */
void *func_0205bb48();                              /* extern */

s32 func_0205b6cc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    void *temp_r5;

    temp_r5 = func_0205bb48();
    if (arg4 >= 0) {
        if (func_02011b54() != 0) {
            func_02011cf8(4);
        }
        func_0205b20c(arg0, arg4);
    }
    M2C_FIELD(temp_r5, s8 *, 0xF2) = 0;
    func_02004330(arg1, M2C_FIELD(temp_r5, s8 *, 0xF2), 0, 0, 0, 1);
    M2C_FIELD(temp_r5, s8 *, 0xF3) = 0;
    func_02003d34(arg2, M2C_FIELD(temp_r5, s8 *, 0xF3), 1);
    func_020038fc(arg3, M2C_FIELD(temp_r5, s8 *, 0xF2), (u8) M2C_FIELD(temp_r5, s8 *, 0xF3), 0, 1);
    if (arg4 >= 0) {
        func_0205b1bc(arg0, arg4);
    }
    return 1;
}
