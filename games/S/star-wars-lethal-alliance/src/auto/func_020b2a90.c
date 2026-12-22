#include "m2c.h"

M2C_UNK func_01ff9b18();                      /* extern */
M2C_UNK func_01ff9b40();           /* extern */
void *func_020035cc();                  /* extern */
M2C_UNK func_020b2880();                            /* extern */
extern M2C_UNK data_020e1b90;
extern M2C_UNK data_020e1b9c;
extern M2C_UNK data_020e1ba8;
extern M2C_UNK data_020e3eb0;
extern M2C_UNK data_020e3ed0;
extern M2C_UNK data_020e4b18;
extern s32 data_020ec368;

void *func_020b2a90(void) {
    void *temp_r0;

    temp_r0 = func_020035cc(data_020ec368, 0x17C);
    if (temp_r0 != NULL) {
        func_020b2880();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020e4b18;
        func_01ff9b40(temp_r0 + 0xE4, &data_020e1b90);
        func_01ff9b40(temp_r0 + 0xF0, &data_020e1ba8);
        func_01ff9b40(temp_r0 + 0xFC, &data_020e1b9c);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x144) = &data_020e3eb0;
        M2C_FIELD(temp_r0, s32 *, 0x148)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x144) = &data_020e3ed0;
        func_01ff9b18(temp_r0 + 0x14C);
        func_01ff9b18(temp_r0 + 0x158);
        M2C_FIELD(temp_r0, s32 *, 0x168) = 0x15;
        M2C_FIELD(temp_r0, s32 *, 0x16C) = 0;
    }
    return temp_r0;
}
