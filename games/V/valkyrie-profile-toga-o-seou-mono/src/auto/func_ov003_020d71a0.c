/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0200713c();
void func_ov003_020d71a0(s32 arg0, s32 arg1) {
    s32 sp14[9];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r7;
    s32 var_r8;
    void *temp_r9;
    void *var_r10;

    sp0 = arg0;
    spC = arg1 - 2;
    sp8 = arg1 - 1;
    sp4 = 0;
    if (spC < 0) {
        return;
    }
    sp10 = sp8 * 0x24;
    do {
        var_r8  = sp8;
        temp_r7 = sp4 + 1;
        if (var_r8 >= temp_r7) {
            var_r10 = sp0 + sp10;
            do {
                temp_r9 = var_r10 - 0x24;
                if (((u32) M2C_FIELD(var_r10, u8 *, 0x19) > (u32) M2C_FIELD(temp_r9, u8 *, 0x19)) ||
                    ((s32) M2C_FIELD(var_r10, s16 *, 0x10) > (s32) M2C_FIELD(temp_r9, s16 *, 0x10))) {
                    func_0200713c(var_r10, sp14, 0x24);
                    func_0200713c(temp_r9, var_r10, 0x24);
                    func_0200713c(sp14, temp_r9, 0x24);
                }
                var_r8 -= 1;
                var_r10 -= 0x24;
            } while (var_r8 >= temp_r7);
        }
        sp4 = sp4 + 1;
    } while (sp4 <= spC);
}
