#include "m2c.h"

M2C_UNK func_ov120_020ef048();                      /* extern */
M2C_UNK func_ov120_020ef0d8(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */

void func_ov120_020ef0b0(s32 arg0) {
    func_ov120_020ef048();
    func_ov120_020ef0d8(0, (arg0 * 3) + 6, 0x1F, 9);
}
