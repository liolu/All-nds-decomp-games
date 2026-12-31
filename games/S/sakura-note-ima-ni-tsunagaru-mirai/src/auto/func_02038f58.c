#include "m2c.h"

s32 func_0202ec50();
extern M2C_UNK data_020b0580;

s32 func_02038f58(s32 arg0) {
    s8 temp_r0;
    s8 temp_r1;
    s8 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s8 *, 0x3D);
    if ((s32) temp_r1 >= 0) {
        temp_r2 = M2C_FIELD(arg0, s8 *, 0x3E);
        if ((s32) temp_r2 >= 0x3E8) {
            return arg0;
        }
        return func_0202ec50(&data_020b0580, temp_r1, temp_r2);
    }
    temp_r0 = M2C_FIELD(arg0, s8 *, 0x3E);
    if ((s32) temp_r0 > 0) {
        switch (temp_r0) {                          /* irregular */
        default:
            return (s32) temp_r0;
        case 1:
            return func_0202ec50(&data_020b0580, 0, 1);
        case 2:
            return func_0202ec50(&data_020b0580, 0, 6);
        case 3:
            return func_0202ec50(&data_020b0580, 0, 5);
        }
    } else {
        return func_0202ec50(&data_020b0580, 0, 2);
    }
}
