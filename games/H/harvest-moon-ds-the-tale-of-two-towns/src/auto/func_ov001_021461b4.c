/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa55c();                /* extern */
M2C_UNK func_ov001_02097e84();                      /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_0209a37c(); /* extern */
M2C_UNK func_ov001_0209a418(); /* extern */
M2C_UNK func_ov001_0209a434();                   /* extern */
extern s32 data_ov001_022597b8;

void func_ov001_021461b4(void) {
    func_01ffa55c(func_ov001_020998bc(), 1);
    func_ov001_02097e84();
    func_01ffa55c(func_ov001_020998bc(), 0);
    func_ov001_0209a37c(func_ov001_020998bc(), 2, 0x80, 0x60);
    func_ov001_0209a418(data_ov001_022597b8 + 0x34, 0xA8, 0x3B);
    func_ov001_0209a434(data_ov001_022597b8 + 0x34);
}
