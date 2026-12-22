/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a0b8();                      /* extern */

void *func_0201a188(void *arg0) {
    u8 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    temp_r1 = M2C_FIELD(temp_r4, u8 *, 0);
    if ((temp_r1 == 0x53) && (M2C_FIELD(temp_r4, u8 *, 1) == 0x49) && (M2C_FIELD(temp_r4, u8 *, 2) == 0x52) &&
        (M2C_FIELD(temp_r4, u8 *, 3) == 0x30)) {
        M2C_FIELD(temp_r4, u8 *, 3) = 0x4FU;
        func_0201a0b8(temp_r4);
        M2C_FIELD(arg0, void **, 0xC) = (void *) M2C_FIELD(temp_r4, void **, 4);
        return M2C_FIELD(arg0, void **, 0xC);
    }
    if ((temp_r1 == 0x53) && (M2C_FIELD(temp_r4, u8 *, 1) == 0x49) && (M2C_FIELD(temp_r4, u8 *, 2) == 0x52) &&
        (M2C_FIELD(temp_r4, u8 *, 3) == 0x4F)) {
        M2C_FIELD(arg0, void **, 0xC) = (void *) M2C_FIELD(temp_r4, void **, 4);
        return M2C_FIELD(arg0, void **, 0xC);
    }
    return temp_r4;
}
