/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021b98();       /* extern */
s32 *func_02021c64();                            /* extern */
extern M2C_UNK func_02021be4;

void func_02021a70(s32 *arg0) {
    s32 temp_r2;

    temp_r2 = (s32) (*arg0 << 0x16) >> 0x16;
    if ((temp_r2 == 0x110) || (temp_r2 == 0xC8) || (temp_r2 == 0xFA) || (temp_r2 == 0x111) || (temp_r2 == 0xDF)) {
        func_02021b98(func_02021c64(0x110), 0, &func_02021be4);
        func_02021b98(func_02021c64(0x111), 0, &func_02021be4);
        func_02021b98(func_02021c64(0xFA), 0, &func_02021be4);
        func_02021b98(func_02021c64(0xC8), 0, &func_02021be4);
        func_02021b98(func_02021c64(0xDF), 0, &func_02021be4);
        return;
    }
    func_02021b98(arg0, 0, &func_02021be4);
}
