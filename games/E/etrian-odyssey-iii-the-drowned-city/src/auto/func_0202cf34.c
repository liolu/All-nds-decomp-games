/* compiler: dsi/1.1p1 */
#include "m2c.h"

u16 func_02002ea4();                                /* extern */
s32 func_0200ca80();                                /* extern */
M2C_UNK func_0200cb70();                         /* extern */
s32 func_0202b664();                                /* extern */
extern M2C_UNK data_020ff394;

s32 func_0202cf34(void) {
    u16 temp_r0;

    if (func_0200ca80() == 0) {
        return 0;
    }
    if (M2C_FIELD(&data_020ff394, u16 *, 0) != 0) {
        return 0;
    }
    temp_r0 = func_02002ea4();
    if (temp_r0 == -3U) {
        M2C_FIELD(&data_020ff394, u16 *, 0) = 0U;
        return 0;
    }
    M2C_FIELD(&data_020ff394, u16 *, 0) = temp_r0;
    func_0200cb70(M2C_FIELD(&data_020ff394, u16 *, 0));
    if ((M2C_FIELD(&data_020ff394, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0xC) != 0)) {
        M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x14) = func_0202b664();
    }
    return 1;
}
