#include "m2c.h"

M2C_UNK func_020241bc();                /* extern */
M2C_UNK func_0208a014();            /* extern */

u8 func_020325c8(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xB8);
    if ((temp_r0 == 0) && (M2C_FIELD(arg0, u8 *, 0xE4) == 0)) {
        func_0208a014(0x18, 0);
        func_020241bc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x48), 1);
        func_020241bc(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x48), 1);
        M2C_FIELD(arg0, u8 *, 0xB8) = 1U;
        func_020241bc(M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x48), 4);
        return M2C_FIELD(arg0, u8 *, 0xB8);
    }
    return temp_r0;
}
