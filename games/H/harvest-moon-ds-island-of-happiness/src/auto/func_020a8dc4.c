#include "m2c.h"

M2C_UNK func_020845f8();                /* extern */
void *func_02084608();                           /* extern */
s32 func_02084b18(); /* extern */
M2C_UNK func_020a8e60();                            /* extern */
extern s32 data_0216b82c;

void func_020a8dc4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r1;
    s32 temp_r0;

    func_020a8e60();
    var_r1 = -1;
    switch (arg1) {                                 /* irregular */
        case 2:
            var_r1 = 0x21;
            break;
        case 0:
            var_r1 = 0x1F;
            break;
        case 1:
            var_r1 = 0x20;
            break;
    }
    temp_r0                   = func_02084b18(data_0216b82c, var_r1, 0, 0, 0, 0, 1, 0, 0);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    func_020845f8(temp_r0, 1);
    M2C_FIELD(func_02084608(M2C_FIELD(arg0, s32 *, 0)), s8 *, 0x1E) = 0xF;
    M2C_FIELD(arg0, s32 *, 4)                                       = arg2;
}
