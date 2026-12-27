/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02188ec4;

s32 func_01ff9634(s32 arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r1;

    temp_ip = arg0 >> 4;
    temp_r1 = arg1 >> 4;
    if (((s32) M2C_FIELD(&data_ov001_02188ec4, u16 *, 6) <= (s32) (arg0 >> 4)) || (temp_ip < 0) ||
        (temp_r1 >= (s32) M2C_FIELD(&data_ov001_02188ec4, u16 *, 0xA)) || (temp_r1 < 0)) {
        return 0x01FF8764;
    }
    return M2C_FIELD(&data_ov001_02188ec4, s32 *, 0x2C) +
           (((temp_r1 * M2C_FIELD(&data_ov001_02188ec4, u16 *, 6)) + temp_ip) * 2);
}
