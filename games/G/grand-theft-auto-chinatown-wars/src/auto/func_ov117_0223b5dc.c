/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c3dc();
void func_0200c4d0();
extern M2C_UNK data_021e11e4;

void func_ov117_0223b5dc(void *arg0, s32 arg1) {
    void *temp_r4;
    u32 var_r4;
    s32 temp_r7;
    s32 temp_r5;
    s32 temp_r0_2;
    s32 temp_r0;
    s32 *var_r5;
    s32 sp0;

    sp0     = arg1;
    temp_r7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4);
    var_r4  = 0;
    if (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xD9C)) {
        var_r5 = arg0 + 0x74C;
        do {
            temp_r0 = *var_r5;
            if (temp_r0 != 0) {
                func_0200c3dc(temp_r0, temp_r7 + 0x44C);
                func_0200c4d0(*var_r5, 1);
            }
            var_r4 += 1;
            var_r5 = (s32 *) ((s8 *) var_r5 + 0x10);
        } while (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xD9C));
    }
    temp_r4   = arg0 + 0x74C;
    temp_r5   = sp0 * 0x10;
    temp_r0_2 = *(s32 *) ((s8 *) temp_r4 + temp_r5);
    if (temp_r0_2 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x5E0) == 7) {
            func_0200c3dc(temp_r0_2, M2C_FIELD(M2C_FIELD(&data_021e11e4, void **, 0x44), s32 *, 4) + 0x280);
        } else {
            func_0200c3dc(temp_r0_2, M2C_FIELD(M2C_FIELD(&data_021e11e4, void **, 0x44), s32 *, 4) + 0x258);
        }
        func_0200c4d0(*(s32 *) ((s8 *) temp_r4 + temp_r5), 0);
    }
}
