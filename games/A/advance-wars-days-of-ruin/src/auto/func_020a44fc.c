#include "m2c.h"

M2C_UNK func_02008048();       /* extern */
extern s32 *data_027e0058;

void func_020a44fc(M2C_UNK arg0, s32 arg1) {
    func_02008048(arg0, *data_027e0058 + 0x58A4 + (arg1 * 8), 8);
}
