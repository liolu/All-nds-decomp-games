#include "m2c.h"

M2C_UNK func_01ff9508();                      /* extern */
M2C_UNK func_01ff9b18();                      /* extern */
M2C_UNK func_02002b80();                      /* extern */
void *func_020035cc();                  /* extern */
M2C_UNK func_020c8774(); /* extern */
extern M2C_UNK data_020dd008;
extern M2C_UNK data_020dd064;
extern s32 data_020ec368;

void *func_02041d4c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_020035cc(data_020ec368, 0x124);
    if (temp_r0 != NULL) {
        func_020c8774(temp_r0, arg0, arg1, arg2);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_020dd008;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_020dd064;
        func_01ff9b18(temp_r0 + 0xC0);
        func_01ff9b18(temp_r0 + 0xCC);
        func_01ff9508(temp_r0 + 0xD8);
        func_02002b80(temp_r0 + 0xE0);
        func_02002b80(temp_r0 + 0xF4);
    }
    return temp_r0;
}
