/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209eef4();                 /* extern */
M2C_UNK func_020a1074();                      /* extern */
M2C_UNK func_020a243c();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov006_0222280c();                /* extern */
extern M2C_UNK data_ov006_02223d3c;
extern M2C_UNK func_ov006_02220bf4;
extern M2C_UNK func_ov006_02220c20;

void *func_ov006_02220d44(void *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r2_2;
    void *var_r3;
    void *var_r3_2;

    func_0209eef4(arg0, 6);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov006_02223d3c;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)   = 0;
    func_ov006_0222280c(arg0 + 0x80);
    func_020a1074(arg0 + 0xD4);
    M2C_FIELD(arg0, s32 *, 0x294C) = -1;
    M2C_FIELD(arg0, s32 *, 0x2950) = -1;
    M2C_FIELD(arg0, s32 *, 0x2954) = 0;
    M2C_FIELD(arg0, s32 *, 0x2958) = 0;
    M2C_FIELD(arg0, s32 *, 0x2960) = 0;
    func_02148adc(arg0 + 0x297C, 4, 0x44, &func_ov006_02220bf4, &func_ov006_02220c20);
    func_02148adc(arg0 + 0x2A8C, 4, 0x44, &func_ov006_02220bf4, &func_ov006_02220c20);
    func_020a243c(arg0 + 0x2B9C);
    func_020a243c(arg0 + 0x2BA0);
    M2C_FIELD(arg0, void **, 0x60) = (void *) (arg0 + 0x80);
    var_r2                         = 0;
    var_r3                         = arg0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x3704) = -1;
        var_r3 += 4;
    } while (var_r2 < 2);
    var_r2_2 = 0;
    var_r3_2 = arg0;
    do {
        var_r2_2 += 1;
        M2C_FIELD(var_r3_2, s32 *, 0x2964) = 0;
        var_r3_2 += 4;
    } while (var_r2_2 < 6);
    return arg0;
}
