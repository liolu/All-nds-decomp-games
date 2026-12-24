/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9844();                   /* extern */
M2C_UNK func_0200629c();                         /* extern */
M2C_UNK func_02007694();                   /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_02007b6c();                   /* extern */
M2C_UNK func_020088d4();          /* extern */
M2C_UNK func_0200ee20();                            /* extern */
M2C_UNK func_020fd358();                            /* extern */
M2C_UNK func_02136750();                            /* extern */
M2C_UNK func_ov131_02235248();           /* extern */
extern M2C_UNK data_02172238;
extern M2C_UNK data_02178a30;
extern s32 data_021f1fa8;
extern M2C_UNK data_027e0118;

void func_ov131_02234e10(void *arg0) {
    s32 *temp_r0;
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r1;
    s32 var_r4;
    u8 var_r4_2;
    void *var_r6;

    if (data_021f1fa8 != 0) {
        func_020fd358();
    }
    var_r4 = 0;
    var_r6 = arg0;
    do {
        func_ov131_02235248(arg0, var_r4);
        temp_r0 = var_r6 + 0xB0;
        var_r4 += 1;
        var_r6 += 4;
        *temp_r0 = 0;
    } while (var_r4 < 0x14);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x100);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
    }
    var_r4_2 = 0;
    do {
        temp_r6 = var_r4_2 * 4;
        if ((M2C_FIELD((arg0 + temp_r6), s32 *, 0xA0) != 0) && (var_r4_2 != 1)) {
            func_020088d4(&data_02178a30, 1, var_r4_2);
            M2C_FIELD((arg0 + temp_r6), s32 *, 0xA0) = 0;
        }
        var_r4_2 += 1;
    } while ((u32) var_r4_2 < 4U);
    M2C_FIELD(arg0, s32 *, 0x104) = -0x10;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s8 *, 0x10C)  = 0;
    var_r1                        = M2C_FIELD(arg0, s32 *, 0x104);
    if (var_r1 > 0) {
        var_r1 |= 0x4000;
    } else if (var_r1 < 0) {
        var_r1 = (0 - var_r1) | 0x8000;
    }
    M2C_FIELD(&data_02172238, s16 *, 0x2E) = (s16) var_r1;
    func_02007694(&data_027e0118);
    func_0200629c(M2C_FIELD(&data_027e0118, s32 *, 4));
    func_01ff9844(&data_027e0118);
    func_02136750();
    func_0200ee20();
    func_02007b6c(&data_027e0118);
}
