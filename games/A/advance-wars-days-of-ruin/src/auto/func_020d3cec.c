#include "m2c.h"

M2C_UNK func_020ceec8();                            /* extern */
M2C_UNK func_020e3320();                            /* extern */
M2C_UNK func_020e3344();                            /* extern */
extern s32 data_0211fb58;
extern s32 data_0215be00;
extern s32 data_0215be04;

void func_020d3cec(void) {
    data_0215be04 = data_0211fb58;
    data_0215be00 = data_0211fb58;
    func_020ceec8();
    func_020e3320();
    func_020e3344();
}
