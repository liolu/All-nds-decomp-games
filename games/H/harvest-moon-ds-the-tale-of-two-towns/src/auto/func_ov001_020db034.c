/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020bbf2c();                   /* extern */
s32 func_ov001_020d5320();                          /* extern */
M2C_UNK func_ov001_020e45e8();                      /* extern */
M2C_UNK func_ov001_020f7d8c();               /* extern */
M2C_UNK func_ov001_02109c74();               /* extern */
M2C_UNK func_ov001_0210c9b8();                      /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
s32 func_ov001_0212fde0();                          /* extern */
extern M2C_UNK data_0205027c;
extern u8 data_0205a798;

void func_ov001_020db034(void) {
    s32 temp_r4;

    func_ov001_020f7d8c(2);
    temp_r4 = (func_ov001_020d5320() * 0x48) + (s32) &data_0205027c;
    if (M2C_FIELD(temp_r4, s32 *, 0xC) != 0) {
        if (func_ov001_0212fde0() == 0) {
            func_ov001_020bbf2c(M2C_FIELD(temp_r4, s32 *, 0xC));
            func_ov001_0212fd9c(M2C_FIELD(temp_r4, s32 *, 0xC));
        }
        if ((u32) (M2C_FIELD(temp_r4, s32 *, 0xC) - 1) > 1U) {
            return;
        }
        func_ov001_020e45e8();
        func_ov001_0210c9b8();
        return;
    }
    func_ov001_02109c74(data_0205a798, M2C_FIELD(temp_r4, u16 *, 0x30));
}
