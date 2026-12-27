#include "m2c.h"

u32 func_ov008_021b6c28();                          /* extern */
extern M2C_UNK data_ov008_021fd2b0;

u8 func_ov008_021b692c(void) {
    u32 temp_r0;
    u8 var_r4;

    var_r4 = 0xFF;
    if (M2C_FIELD(&data_ov008_021fd2b0, void **, 0x10) == NULL) {
        return 0xFFU;
    }
    temp_r0 = func_ov008_021b6c28();
    if ((temp_r0 >= 0xAU) && (temp_r0 <= 0x10U)) {
        var_r4 = M2C_FIELD(M2C_FIELD(&data_ov008_021fd2b0, void **, 0x10), u8 *, 0x17);
    }
    return var_r4;
}
