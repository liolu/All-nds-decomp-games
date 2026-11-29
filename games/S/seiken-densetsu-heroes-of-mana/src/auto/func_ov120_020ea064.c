#include "m2c.h"

M2C_UNK func_ov120_020e7294(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov120_020e72c4();                      /* extern */
M2C_UNK func_ov120_020e7304(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov120_020ef63c;

void func_ov120_020ea064(void) {
    func_ov120_020e72c4();
    if (((u32) (M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA14) << 0xF) >> 0x1F) != 0) {
        func_ov120_020e7304(0xF0, 0x10, 0x11, 1);
    }
    func_ov120_020e7294(0, 0x400);
}
