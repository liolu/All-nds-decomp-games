#include "m2c.h"

M2C_UNK func_020366c4(); /* extern */
M2C_UNK func_02036708();            /* extern */
M2C_UNK func_020368b4();                            /* extern */
M2C_UNK func_02036974();                     /* extern */
M2C_UNK func_ov002_0217ebac();                /* extern */
extern M2C_UNK data_0214d920;

void func_ov002_0217e24c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r1 != -1) && (temp_r1 != 0)) {
        func_02036974(3);
        func_020366c4(&data_0214d920, 0x60, 2);
        func_02036708(0, 0);
        func_ov002_0217ebac(arg0);
        func_020368b4();
    }
}
