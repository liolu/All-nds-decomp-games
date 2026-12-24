/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020721ec();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_0215f898;
extern M2C_UNK func_02024af0;
extern M2C_UNK func_0207120c;

void *func_02072154(void *arg0, s8 arg1) {
    s32 var_r0;
    void *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215f898;
    func_02148adc(arg0 + 0x24, 4, 0x18, &func_0207120c, &func_02024af0);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s16 *, 0x9C) = 0xFFFFF000;
    M2C_FIELD(arg0, s8 *, 0x9E)  = 7;
    M2C_FIELD(arg0, s8 *, 0x9F)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA1)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA2)  = arg1;
    func_020721ec(arg0);
    var_r0 = 0;
    var_r2 = arg0;
    do {
        M2C_FIELD(var_r2, s32 *, 4) = 0;
        M2C_FIELD(var_r2, s32 *, 8) = 0;
        var_r0 += 1;
        var_r2 += 8;
    } while (var_r0 < 4);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) M2C_FIELD(arg0, s32 *, 0x88);
    return arg0;
}
