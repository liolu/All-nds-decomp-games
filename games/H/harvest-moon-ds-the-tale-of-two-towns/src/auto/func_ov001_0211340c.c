/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718(); /* extern */
extern M2C_UNK data_ov001_0219be00;
extern M2C_UNK data_ov001_0219be64;

void func_ov001_0211340c(void) {
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 8) == M2C_FIELD(&data_ov001_0219be00, s8 *, 5)) {
        func_01ffa718(&data_ov001_0219be64, 0x3C, 0x4C, 8);
        func_01ffa718(&data_ov001_0219be64, 0x40, 0x5A, 8);
        func_01ffa718(&data_ov001_0219be64, 0x3E, 0x68, 8);
        return;
    }
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 8) == (M2C_FIELD(&data_ov001_0219be00, s8 *, 5) + 1)) {
        func_01ffa718(&data_ov001_0219be64, 0x3C, 0x4C, 8);
        func_01ffa718(&data_ov001_0219be64, 0x3D, 0x5A, 8);
        func_01ffa718(&data_ov001_0219be64, 0x41, 0x68, 8);
        return;
    }
    func_01ffa718(&data_ov001_0219be64, 0x3F, 0x4C, 8);
    func_01ffa718(&data_ov001_0219be64, 0x3D, 0x5A, 8);
    func_01ffa718(&data_ov001_0219be64, 0x3E, 0x68, 8);
}
