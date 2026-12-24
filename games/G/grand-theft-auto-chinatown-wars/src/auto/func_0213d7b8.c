/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213cd68();
void func_0213cc04();
s32 func_0213cccc();
s32 func_0213d7b8(s32 arg0, void *arg1) {
    s32 sp0[4];
    s32 var_r0;
    u16 temp_r0;

    var_r0 = func_0213cd68(3, 2, 3, 5);
    if (var_r0 == 0) {
        if (arg1 == NULL) {
            return 6;
        }
        if (M2C_FIELD(arg1, s32 *, 0) == 0) {
            return 6;
        }
        temp_r0 = M2C_FIELD(arg1, u16 *, 4);
        if (((u32) temp_r0 < 1U) || ((u32) temp_r0 > 0xEU)) {
            return 6;
        }
        func_0213cc04(0xA, arg0);
        M2C_FIELD(sp0, s16 *, 0)  = 0xA;
        M2C_FIELD(sp0, u16 *, 2)  = (u16) M2C_FIELD(arg1, u16 *, 4);
        M2C_FIELD(sp0, s32 *, 4)  = M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(sp0, u16 *, 8)  = (u16) M2C_FIELD(arg1, u16 *, 6);
        M2C_FIELD(sp0, u8 *, 0xA) = (u8) M2C_FIELD(arg1, u8 *, 8);
        M2C_FIELD(sp0, u8 *, 0xB) = (u8) M2C_FIELD(arg1, u8 *, 9);
        M2C_FIELD(sp0, u8 *, 0xC) = (u8) M2C_FIELD(arg1, u8 *, 0xA);
        M2C_FIELD(sp0, u8 *, 0xD) = (u8) M2C_FIELD(arg1, u8 *, 0xB);
        M2C_FIELD(sp0, u8 *, 0xE) = (u8) M2C_FIELD(arg1, u8 *, 0xC);
        M2C_FIELD(sp0, u8 *, 0xF) = (u8) M2C_FIELD(arg1, u8 *, 0xD);
        var_r0                    = func_0213cccc((s32) sp0, 0x10);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
