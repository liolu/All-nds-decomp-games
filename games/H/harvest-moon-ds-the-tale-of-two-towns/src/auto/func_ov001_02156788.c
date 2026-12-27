/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa55c();                /* extern */
M2C_UNK func_01ffa718(); /* extern */
M2C_UNK func_01ffb5f4();                 /* extern */
s32 func_ov001_020998bc();                          /* extern */
extern void *data_ov001_02259d50;

void func_ov001_02156788(void) {
    void *temp_r4;

    func_01ffa55c(func_ov001_020998bc(), 2);
    func_01ffa718(func_ov001_020998bc(), 3, 0x2C, 0x18);
    func_01ffa718(func_ov001_020998bc(), 4, 0x64, 0x18);
    func_01ffa718(func_ov001_020998bc(), 5, 0x9C, 0x18);
    func_01ffa718(func_ov001_020998bc(), 6, 0xD4, 0x18);
    func_01ffa55c(func_ov001_020998bc(), 1);
    temp_r4 = M2C_FIELD(data_ov001_02259d50, void **, 4);
    func_01ffb5f4(func_ov001_020998bc(), M2C_FIELD(temp_r4, u8 *, 0), M2C_FIELD(temp_r4, u8 *, 1));
}
