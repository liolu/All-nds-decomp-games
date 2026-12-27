/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_01ffa9d8(); /* extern */
M2C_UNK func_01ffb7a0();                      /* extern */
extern M2C_UNK data_ov001_0219e1f4;

void func_01ffb67c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 temp_r1;

    if ((((u32) (M2C_FIELD(arg0, s32 *, 0x28) * 8) >> 0x1F) == 0) &&
        ((u32) M2C_FIELD(&data_ov001_0219e1f4, u16 *, 2) < (u32) M2C_FIELD(arg0, u16 *, 0x1C)) &&
        (M2C_FIELD(arg0, u8 *, 0x12) == 1)) {
        M2C_FIELD(arg0, u8 *, 0x12) = 2U;
    }
    func_01ffb7a0(arg0);
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x10);
    if (M2C_FIELD(arg0, u8 *, 0x13) != temp_r1) {
        if (func_01ffa9d8(arg0, temp_r1, arg1, arg2, 1) != 1) {
            return;
        }
        M2C_FIELD(&data_ov001_0219e1f4, u16 *, 2) =
            (u16) (M2C_FIELD(&data_ov001_0219e1f4, u16 *, 2) - M2C_FIELD(arg0, u16 *, 0x1C));
        M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD(arg0, u8 *, 0x10);
        return;
    }
    func_01ffa9d8(arg0, temp_r1, arg1, arg2, 0);
}
