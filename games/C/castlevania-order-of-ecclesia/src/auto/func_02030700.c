#include "m2c.h"

M2C_UNK func_020306d8();                            /* extern */
M2C_UNK func_02030728();                 /* extern */

void func_02030700(void *arg0) {
    s16 temp_r4;
    u16 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s16 *, 0x7E);
    temp_r5 = M2C_FIELD(arg0, u16 *, 0x82);
    func_020306d8();
    func_02030728(arg0, temp_r4);
    M2C_FIELD(arg0, u16 *, 0x82) = temp_r5;
}
