/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK func_0206d090;

void func_0206d05c(void *arg0) {
    u16 temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_0206d090;
    temp_r2                        = M2C_FIELD(arg0, u16 *, 0x13C);
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0x7000 - (temp_r2 * 0x180));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0x1000;
}
