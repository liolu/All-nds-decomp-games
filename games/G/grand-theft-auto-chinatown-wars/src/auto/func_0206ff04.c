/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_0201f854();      /* extern */
M2C_UNK func_02028308();                            /* extern */
M2C_UNK func_02070b34();                         /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_0215e2a8;
extern M2C_UNK data_027e0080;
extern M2C_UNK data_027e03ec;
extern M2C_UNK func_02025f9c;
extern M2C_UNK func_0206ffa8;

void *func_0206ff04(void *arg0) {
    M2C_UNK *temp_r1;
    void *temp_r6;
    void *var_r4;

    func_02028308();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e2a8;
    M2C_FIELD(arg0, s32 *, 0x10)   = 1;
    var_r4                         = arg0 + 0x14;
    temp_r6                        = arg0 + 0x8C;
    do {
        func_02070b34((u32) var_r4);
        var_r4 += 0x14;
    } while ((u32) var_r4 < (u32) temp_r6);
    func_02148adc(temp_r6, 0xC, 4, &func_0206ffa8, &func_02025f9c);
    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &data_027e0080;
    temp_r1                           = M2C_FIELD(arg0, M2C_UNK **, 0xBC);
    M2C_FIELD(temp_r1, s32 *, 4)      = (s32) (M2C_FIELD(temp_r1, s32 *, 4) + 1);
    M2C_FIELD(arg0, s8 *, 0xC0)       = 0;
    M2C_FIELD(arg0, s8 *, 0xC7)       = 0;
    M2C_FIELD(arg0, s8 *, 0xC8)       = 0;
    M2C_FIELD(arg0, s8 *, 0xC9)       = 0;
    M2C_FIELD(arg0, s16 *, 0xCA)      = 0;
    M2C_FIELD(arg0, s8 *, 0xCC)       = 0;
    M2C_FIELD(arg0, s8 *, 0xCD)       = 0;
    func_0201f854(&data_027e03ec, 2, arg0);
    func_01ff80c4(arg0 + 0xBC, 0);
    return arg0;
}
