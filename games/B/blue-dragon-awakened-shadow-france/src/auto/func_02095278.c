#include "m2c.h"

M2C_UNK func_0207d4cc();                         /* extern */
M2C_UNK func_0209523c();                         /* extern */
extern s32 data_02165718;

void func_02095278(void) {
    s32 temp_r4;

    temp_r4 = data_02165718;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_0209523c(temp_r4);
        func_0207d4cc(temp_r4);
    }
    data_02165718 = 0;
}
