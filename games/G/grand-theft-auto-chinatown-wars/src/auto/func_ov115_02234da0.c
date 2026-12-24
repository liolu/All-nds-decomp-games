/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02009e7c();
void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_ov115_02234da0(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    u32 var_r4;
    void *var_r5;

    func_02009e7c(M2C_FIELD(arg0, s32 *, 0xC), 0, 0, 0x80, /* extra? */ 0x80, /* extra? */ 0);
    var_r4 = 0;
    if (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x30)) {
        var_r5 = arg0;
        do {
            temp_r1 = M2C_FIELD(var_r5, s32 *, 0x1C);
            if (temp_r1 != 0) {
                func_02007ac4((s32) &data_027e0118, temp_r1, 1);
                M2C_FIELD(var_r5, s32 *, 0x1C) = 0;
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x30));
    }
    M2C_FIELD(arg0, u8 *, 0x30) = 0U;
    temp_r1_2                   = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r1_2 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
}
