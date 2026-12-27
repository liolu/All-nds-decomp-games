/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_0209a528(); /* extern */
M2C_UNK func_ov001_0209a65c();          /* extern */
extern s32 data_ov001_021716cc;

void func_ov001_020a7f7c(void) {
    func_ov001_0209a528(data_ov001_021716cc + 0x1C, 0xE3, 0xB6, 0x18, 8, func_ov001_020998bc(), 0);
    func_ov001_0209a528(data_ov001_021716cc + 0x3C, 0xAF, 0xB6, 0x10, 8, func_ov001_020998bc(), 0);
    func_ov001_0209a65c(data_ov001_021716cc + 0x1C, 0);
    func_ov001_0209a65c(data_ov001_021716cc + 0x3C, 0);
}
