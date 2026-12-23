/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
M2C_UNK func_0200616c();        /* extern */
s32 func_020aec78();                              /* extern */
M2C_UNK func_020b0b7c();                /* extern */
void *func_020d6b68();                              /* extern */
void *func_ov003_0215ca5c();                        /* extern */
s32 func_ov003_021610dc();                  /* extern */
s32 func_ov003_02161ee4();                       /* extern */
M2C_UNK func_ov003_02161fa4();                   /* extern */
M2C_UNK func_ov003_02163444();          /* extern */

void func_ov003_02162010(void) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;
    void *temp_r0;
    void *temp_r6;

    var_r5  = 0;
    temp_r6 = func_020d6b68();
    temp_r0 = func_ov003_0215ca5c();
    func_020060d8(temp_r0 + 0x30, 0, 0x800);
    func_020060d8(temp_r0 + 0x868, 0, 0xE);
    func_020060d8(temp_r0 + 0x886, 0, 0x3C);
    if (M2C_FIELD(temp_r6, s32 *, 0x968) == 0) {
        var_r5 = 1;
    }
    M2C_FIELD(temp_r0, s32 *, 0x844) = func_ov003_021610dc(M2C_FIELD(temp_r6, s32 *, 0x96C), var_r5);
    func_ov003_02161fa4(M2C_FIELD(temp_r0, s32 *, 0x840));
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x844);
    if (temp_r0_2 > 7) {
        var_r0 = temp_r0_2 - 7;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x854) = var_r0;
    if (var_r5 == 1) {
        var_r6 = 0;
        if ((s32) M2C_FIELD(temp_r0, s32 *, 0x844) > 0) {
            do {
                func_020b0b7c(func_ov003_02161ee4(var_r6), 1);
                func_ov003_02163444(func_ov003_02161ee4(var_r6), 1);
                var_r6 += 1;
            } while (var_r6 < (s32) M2C_FIELD(temp_r0, s32 *, 0x844));
        }
    }
    temp_r0_3 = func_020aec78(M2C_FIELD((temp_r0 + M2C_FIELD(temp_r0, s32 *, 0x838)), u8 *, 0x886));
    if (temp_r0_3 == 0) {
        return;
    }
    func_0200616c(temp_r0_3, temp_r0 + 0x24, 0xC);
}
