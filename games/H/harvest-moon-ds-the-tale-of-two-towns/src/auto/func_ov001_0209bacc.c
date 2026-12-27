/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_021435a0();               /* extern */
M2C_UNK func_ov001_021435b0();                      /* extern */
M2C_UNK func_ov001_0214364c(); /* extern */
extern M2C_UNK data_ov001_0216e5e0;

void func_ov001_0209bacc(s32 arg0) {
    func_ov001_021435b0();
    func_ov001_021435a0(0x100);
    func_ov001_0214364c(1, 2, 1, 0x1C, (s32) (u8) (arg0 + 1), &data_ov001_0216e5e0);
}
