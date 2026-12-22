#include "m2c.h"

M2C_UNK func_0207d4cc();                         /* extern */
M2C_UNK func_02099538();                         /* extern */
extern s32 data_02165800;

void func_02099594(void) {
    s32 temp_r4;

    temp_r4 = data_02165800;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_02099538(temp_r4);
        func_0207d4cc(temp_r4);
    }
    data_02165800 = 0;
}
