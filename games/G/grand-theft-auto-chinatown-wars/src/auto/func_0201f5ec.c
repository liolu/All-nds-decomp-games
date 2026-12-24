/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_027e0080;
extern M2C_UNK func_0201f684;
extern M2C_UNK func_0201f690;
extern M2C_UNK func_0201f69c;
extern M2C_UNK func_0201f79c;

void *func_0201f5ec(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    u32 var_r1;
    void *temp_r1;
    void *temp_r1_2;
    void *var_r2;
    void *var_r3;

    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    func_01ff80c4(arg0, 0);
    func_02148adc(arg0 + 4, 0xD, 8, &func_0201f684, &func_0201f690);
    temp_r1                        = arg0 + 0x70;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    temp_r0                        = temp_r1 - 8;
    M2C_FIELD(temp_r1, s32 *, 4)   = temp_r0;
    temp_r1_2                      = arg0 + 0x78;
    M2C_FIELD(arg0, s32 *, 0x70)   = temp_r0;
    temp_r0_2                      = temp_r1_2 - 8;
    M2C_FIELD(temp_r1_2, s32 *, 4) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x78)   = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, void **, 0x84) = (void *) (arg0 + 0x2F4);
    func_02148adc(arg0 + 0x88, 0x20, 0x14, &func_0201f79c, &func_0201f69c);
    var_r1 = 0;
    var_r2 = arg0 + 0x88;
    var_r3 = arg0;
    do {
        M2C_FIELD(var_r3, void **, 0x9C) = var_r2;
        var_r1 += 1;
        var_r2 += 0x14;
        var_r3 += 0x14;
    } while (var_r1 < 0x1FU);
    return arg0;
}
