#include "m2c.h"

u8 func_ov002_020de258();           /* extern */
extern M2C_UNK data_020bcc00;

u8 func_ov002_020d5168(void *arg0) {
    s8 temp_r0;

    M2C_FIELD(arg0, u8 *, 0x1CE) = 0U;
    temp_r0                      = M2C_FIELD(arg0, s8 *, 0x1CC);
    if ((s32) temp_r0 > 0) {
        M2C_FIELD(arg0, u8 *, 0x1CE) = func_ov002_020de258(
            temp_r0, M2C_FIELD(arg0, u8 *, 0x1CD), M2C_FIELD(arg0, s32 *, 0xCC),
            M2C_FIELD(M2C_FIELD((M2C_FIELD(&data_020bcc00, s32 *, 0xA60) + ((M2C_FIELD(arg0, u8 *, 0x118) - 1) * 4)), void **,
                                0x110),
                      s32 *, 0xCC));
    }
    return M2C_FIELD(arg0, u8 *, 0x1CE);
}
