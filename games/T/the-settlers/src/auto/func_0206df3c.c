#include "m2c.h"

M2C_UNK func_0203eefc();                            /* extern */
M2C_UNK func_020495fc();                    /* extern */
M2C_UNK func_02054178();                    /* extern */
s32 func_0206daec();                                /* extern */
extern s32 data_02099384;
extern s32 data_0209b12c;

void func_0206df3c(void) {
    s32 temp_r0;

    temp_r0 = func_0206daec();
    if (temp_r0 == 0xFFFF) {
        return;
    }
    func_020495fc(data_02099384, temp_r0);
    func_02054178(data_0209b12c, temp_r0);
    func_0203eefc();
}
