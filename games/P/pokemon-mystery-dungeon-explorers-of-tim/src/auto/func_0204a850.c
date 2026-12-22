#include "m2c.h"

M2C_UNK func_020031a8();           /* extern */
M2C_UNK func_02040540();            /* extern */
extern s32 data_020a92ac;

void func_0204a850(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020031a8(data_020a92ac + 0xA730, arg0, 0x148);
    func_02040540(0x8A, 1);
}
