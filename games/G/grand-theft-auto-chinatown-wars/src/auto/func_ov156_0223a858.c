/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff897c();
s64 func_01ff8a30();
s32 func_01ff8114();
void func_0200c3dc();
extern s32 data_027e02cc;

void func_ov156_0223a858(void *arg0) {
    s64 temp_ret;
    s64 temp_ret_2;
    s32 var_r0;
    u32 temp_r1;

    temp_r1 = data_027e02cc - M2C_FIELD(arg0, s32 *, 0x97C);
    if (temp_r1 < 0x8CU) {
        var_r0 = func_01ff897c(temp_r1 << 0xC, 0x23);
        if (var_r0 >= 0x1000) {
            var_r0 = 0x1000;
        }
        temp_ret   = func_01ff8a30(var_r0, 0xC90F);
        temp_ret_2 = func_01ff8a30((s32) (temp_ret >> 0xC), 0x028BE630);
        if (func_01ff8114((s32) (((s32) (temp_ret_2 >> 0xC)) * 0x10) >> 0x10) > 0x800) {
            func_0200c3dc(M2C_FIELD(arg0, s32 *, 0x8BC), M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x26C);
            return;
        }
        func_0200c3dc(M2C_FIELD(arg0, s32 *, 0x8BC), M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x258);
        return;
    }
    func_0200c3dc(M2C_FIELD(arg0, s32 *, 0x8BC), M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x258);
    M2C_FIELD(arg0, s32 *, 0x97C) = (s32) data_027e02cc;
}
