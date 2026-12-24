/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200892c();          /* extern */
M2C_UNK func_021336a8();                         /* extern */
M2C_UNK func_ov153_02234da0();                      /* extern */
extern s32 data_021721b8;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;

void func_ov153_02234e08(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    u32 var_r4;
    void *var_r5;

    func_ov153_02234da0();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    func_0200892c(&data_02178a30, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 *, 8));
    data_021721b8 = 0x10008 | (data_021721b8 & 0xFFF0FFF0);
    func_021336a8(0x20);
    var_r4 = 0;
    if (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x30)) {
        var_r5 = arg0;
        do {
            temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0x1C);
            if (temp_r1_2 != 0) {
                func_02007ac4(&data_027e0118, temp_r1_2, 1);
                M2C_FIELD(var_r5, s32 *, 0x1C) = 0;
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x30));
    }
}
