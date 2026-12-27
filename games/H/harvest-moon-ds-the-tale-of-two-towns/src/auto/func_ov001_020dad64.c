/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020d5384();                          /* extern */
M2C_UNK func_ov001_020f7d8c();               /* extern */
M2C_UNK func_ov001_020f8578();                   /* extern */
extern M2C_UNK data_02050284;

void func_ov001_020dad64(void) {
    func_ov001_020f7d8c(2);
    func_ov001_020f8578((u16) * ((M2C_UNK *) ((s8 *) &data_02050284 + (func_ov001_020d5384() * 0x48))));
}
