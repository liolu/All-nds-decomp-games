#include "m2c.h"

M2C_UNK func_ov120_020ec200(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov120_020ec230();                      /* extern */
M2C_UNK func_ov120_020ec28c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov120_020f46bc;

void func_ov120_020ef004(void) {
    func_ov120_020ec230();
    if (((u32) (M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) << 0xF) >> 0x1F) != 0) {
        func_ov120_020ec28c(0xF0, 0x10, 0x11, 1);
    }
    func_ov120_020ec200(0, 0x400);
}
