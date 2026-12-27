/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718(); /* extern */
extern M2C_UNK data_ov001_022597bc;
extern M2C_UNK data_ov001_02259820;

void func_ov001_0214b8ac(void) {
    if (M2C_FIELD(&data_ov001_022597bc, u8 *, 0xA) == 2) {
        func_01ffa718(&data_ov001_02259820, 0x3A, 0x4C, 8);
        func_01ffa718(&data_ov001_02259820, 0x3E, 0x5A, 8);
        func_01ffa718(&data_ov001_02259820, 0x3C, 0x68, 8);
        return;
    }
    if (M2C_FIELD(&data_ov001_022597bc, u8 *, 0xA) == 3) {
        func_01ffa718(&data_ov001_02259820, 0x3A, 0x4C, 8);
        func_01ffa718(&data_ov001_02259820, 0x3B, 0x5A, 8);
        func_01ffa718(&data_ov001_02259820, 0x3F, 0x68, 8);
        return;
    }
    func_01ffa718(&data_ov001_02259820, 0x3D, 0x4C, 8);
    func_01ffa718(&data_ov001_02259820, 0x3B, 0x5A, 8);
    func_01ffa718(&data_ov001_02259820, 0x3C, 0x68, 8);
}
