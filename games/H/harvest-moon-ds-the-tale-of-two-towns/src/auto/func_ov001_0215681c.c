/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa55c();                /* extern */
M2C_UNK func_01ffa718(); /* extern */
M2C_UNK func_01ffb5f4();                 /* extern */
s32 func_ov001_020998bc();                          /* extern */
extern void *data_ov001_02259d50;

void func_ov001_0215681c(void) {
    void *temp_r4;

    func_01ffa55c(func_ov001_020998bc(), 1);
    func_01ffa718(func_ov001_020998bc(), 7, 0x2C, 0x18);
    func_01ffa718(func_ov001_020998bc(), 8, 0x64, 0x18);
    func_01ffa718(func_ov001_020998bc(), 9, 0x9C, 0x18);
    func_01ffa718(func_ov001_020998bc(), 0xA, 0xD4, 0x18);
    func_01ffa55c(func_ov001_020998bc(), 0);
    if (M2C_FIELD(data_ov001_02259d50, u8 *, 0) == 0) {
        func_01ffa718(func_ov001_020998bc(), 3, 0x2C, 0x18);
    }
    if (M2C_FIELD(data_ov001_02259d50, u8 *, 0) == 1) {
        func_01ffa718(func_ov001_020998bc(), 4, 0x64, 0x18);
    }
    if (M2C_FIELD(data_ov001_02259d50, u8 *, 0) == 2) {
        func_01ffa718(func_ov001_020998bc(), 5, 0x9C, 0x18);
    }
    if (M2C_FIELD(data_ov001_02259d50, u8 *, 0) == 3) {
        func_01ffa718(func_ov001_020998bc(), 6, 0xD4, 0x18);
    }
    func_01ffa55c(func_ov001_020998bc(), 1);
    temp_r4 = M2C_FIELD(data_ov001_02259d50, void **, 0xC);
    func_01ffb5f4(func_ov001_020998bc(), M2C_FIELD(temp_r4, u8 *, 0), M2C_FIELD(temp_r4, u8 *, 1));
}
