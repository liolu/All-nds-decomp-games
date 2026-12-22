#include "m2c.h"

M2C_UNK func_02077f50();                         /* extern */
M2C_UNK func_0207d4cc();                         /* extern */
extern s32 data_0216728c;

void func_020da58c(void) {
    s32 temp_r4;

    temp_r4 = data_0216728c;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_02077f50(temp_r4 + 0x118);
        func_0207d4cc(temp_r4);
    }
    data_0216728c = 0;
}
