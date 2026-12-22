#include "m2c.h"

M2C_UNK func_0207d4cc();                         /* extern */
M2C_UNK func_020d08b4();                         /* extern */
extern s32 data_0216714c;

void func_020d0900(void) {
    s32 temp_r4;

    temp_r4 = data_0216714c;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_020d08b4(temp_r4);
        func_0207d4cc(temp_r4);
    }
    data_0216714c = 0;
}
