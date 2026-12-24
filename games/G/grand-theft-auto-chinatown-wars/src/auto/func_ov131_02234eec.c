/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004e40();                            /* extern */
M2C_UNK func_020054c4();                            /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_020088d4();          /* extern */
M2C_UNK func_02008e40(); /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_ov131_02234e10();                   /* extern */
extern M2C_UNK data_021721b8;
extern M2C_UNK data_02172238;
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_027e0118;

void func_ov131_02234eec(s32 arg0) {
    s32 temp_r6;
    u8 var_r4;

    func_020545f8();
    var_r4 = 0;
    do {
        temp_r6 = var_r4 * 4;
        if (M2C_FIELD((arg0 + temp_r6), s32 *, 0xA0) != 0) {
            func_020088d4(&data_02178a30, 1, var_r4);
            M2C_FIELD((arg0 + temp_r6), s32 *, 0xA0) = 0;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
    func_ov131_02234e10(arg0);
    M2C_FIELD(&data_02172238, s16 *, 0x2E) = 0;
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 0, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e1a48, 0, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32), 0x20)(&data_021e1a48, 1);
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    func_02008e40(&data_02178a30, 1, 0, 1, 2, 3);
    M2C_FIELD(&data_021721b8, s32 *, 0x58) = (s32) (0xFFFF9FFF & M2C_FIELD(&data_021721b8, s32 *, 0x58));
    func_02004e40();
    func_020054c4();
}
