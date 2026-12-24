/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
void func_020619f0();
void func_020b2e54();
extern M2C_UNK data_021e1a48;

s32 func_020b2db8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[2];
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    sp0    = arg1;
    sp4    = arg2;
    sp8    = arg3;
    var_r6 = 0;
    if ((s32) M2C_FIELD((void *) func_020b2af8(arg0), u8 *, 0x797) > 0) {
        var_r5 = 0;
        do {
            temp_r0                  = func_020b2af8(arg0);
            M2C_FIELD(spC, u16 *, 0) = (u16) M2C_FIELD((temp_r0 + var_r5), u16 *, 0x68);
            M2C_FIELD(spC, u16 *, 2) = (u16) M2C_FIELD((temp_r0 + var_r5), u16 *, 0x6A);
            M2C_FIELD(spC, u16 *, 4) = (u16) M2C_FIELD((temp_r0 + var_r5), u16 *, 0x6C);
            M2C_FIELD(spC, u16 *, 6) = (u16) M2C_FIELD((temp_r0 + var_r5), u16 *, 0x6E);
            if ((sp0 == M2C_FIELD(spC, u16 *, 0)) && (sp4 == M2C_FIELD(spC, u16 *, 2)) && (sp8 == M2C_FIELD(spC, u16 *, 4))) {
                if (M2C_FIELD(spC, u8 *, 7) & 1) {
                    func_020619f0((s32) &data_021e1a48, -1);
                }
                func_020b2e54(arg0, var_r6);
                return 1;
            }
            var_r5 += 8;
            var_r6 += 1;
        } while (var_r6 < (s32) M2C_FIELD((void *) func_020b2af8(arg0), u8 *, 0x797));
    }
    return 0;
}
