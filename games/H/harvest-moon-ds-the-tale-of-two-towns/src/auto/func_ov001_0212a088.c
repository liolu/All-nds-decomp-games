/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718(); /* extern */
extern M2C_UNK data_ov001_0219dbe0;
extern M2C_UNK data_ov001_0219dc94;

void func_ov001_0212a088(void) {
    if (M2C_FIELD(&data_ov001_0219dbe0, s8 *, 5) != 0) {
        return;
    }
    if (M2C_FIELD(&data_ov001_0219dbe0, u8 *, 2) == 1) {
        func_01ffa718(&data_ov001_0219dc94, 0x3C, 0x4C, 8);
        func_01ffa718(&data_ov001_0219dc94, 0x40, 0x5A, 8);
        func_01ffa718(&data_ov001_0219dc94, 0x3E, 0x68, 8);
        return;
    }
    if (M2C_FIELD(&data_ov001_0219dbe0, u8 *, 2) == 2) {
        func_01ffa718(&data_ov001_0219dc94, 0x3C, 0x4C, 8);
        func_01ffa718(&data_ov001_0219dc94, 0x3D, 0x5A, 8);
        func_01ffa718(&data_ov001_0219dc94, 0x41, 0x68, 8);
        return;
    }
    func_01ffa718(&data_ov001_0219dc94, 0x3F, 0x4C, 8);
    func_01ffa718(&data_ov001_0219dc94, 0x3D, 0x5A, 8);
    func_01ffa718(&data_ov001_0219dc94, 0x3E, 0x68, 8);
}
