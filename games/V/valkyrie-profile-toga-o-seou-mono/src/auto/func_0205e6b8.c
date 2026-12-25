/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204f7cc();
s32 func_0205201c();
s32 func_020519bc();
void func_0204c844();
void func_0202239c();
s32 func_020520e0();
void func_020223bc();
M2C_UNK func_0204e410();                            /* extern */
extern M2C_UNK data_020b8274;
extern s32 data_020b8b94;

s32 func_0205e6b8(s32 arg0) {
    void *sp10;
    M2C_UNK saved_reg_r4;
    s32 temp_r0_2;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    s8 temp_r0;
    u8 temp_r1;

    var_r4 = saved_reg_r4;
    if (func_0204f7cc(&sp10, M2C_FIELD(arg0, s32 *, 0x38)) == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x20);
    var_r5  = 0;
    if (temp_r1 == 0) {
        if ((M2C_FIELD(arg0, s8 *, 0x3D) == -1) && (M2C_FIELD(arg0, s8 *, 0x3E) == -1) &&
            (M2C_FIELD(arg0, s8 *, 0x3F) == -1)) {
            M2C_FIELD(arg0, s8 *, 0x3F) = -1;
            var_r1                      = 0;
            var_r3                      = 0;
            var_r2                      = M2C_FIELD(sp10, s32 *, 8);
            goto block_34;
        }
        goto block_41;
    }
    temp_r0 = M2C_FIELD(arg0, s8 *, 0x3D);
    if (temp_r0 == -1) {
        if ((M2C_FIELD(arg0, s8 *, 0x3E) == -1) && (M2C_FIELD(arg0, s8 *, 0x3F) == -1)) {
            goto block_14;
        }
        goto block_41;
    }
block_14:
    if ((temp_r0 == -1) || (M2C_FIELD(arg0, s8 *, 0x3E) != -1)) {
        temp_r2 = M2C_FIELD(sp10, s32 *, 0);
        switch (temp_r2) {                          /* irregular */
            case 3:
                var_r4 = 0x20;
                var_r5 = 0;
                break;
            case 4:
                var_r4 = 0x200;
                if (temp_r1 == 1) {
                    if (*(s32 *) 0x04000000 & 0x80000000) {
                        var_r5 = 1;
                    } else {
                        var_r5 = 0;
                    }
                } else if (temp_r1 == 2) {
                    if (*(s32 *) 0x04001000 & 0x80000000) {
                        var_r5 = 1;
                    } else {
                        var_r5 = 0;
                    }
                }
                break;
        }
        if (temp_r0 == -1) {
            M2C_FIELD(arg0, s8 *, 0x3F) = -1;
            var_r1                      = 0;
            var_r3                      = 0;
            var_r2                      = M2C_FIELD(sp10, s32 *, 8);
            goto block_34;
        }
        if ((M2C_FIELD(arg0, s8 *, 0x3F) != -1) || (M2C_FIELD(arg0, s8 *, 0x3F) = (s8) func_0205201c(
                                                        data_020b8b94, temp_r1, (s32) M2C_FIELD(arg0, s8 *, 0x3E), var_r5),
                                                    (M2C_FIELD(arg0, s8 *, 0x3F) != -1))) {
            var_r3 = var_r4 * M2C_FIELD(arg0, s8 *, 0x3F);
            var_r1 = var_r4 * M2C_FIELD(arg0, s8 *, 0x3D);
            var_r2 = var_r4 * M2C_FIELD(arg0, s8 *, 0x3E);
        block_34:
            temp_r0_2                    = func_020519bc(data_020b8b94, M2C_FIELD(sp10, s32 *, 0xC) + var_r1, var_r2, var_r3,
                                                         (s32) M2C_FIELD(arg0, u8 *, 0x20), 3, var_r5, 0);
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
            if (temp_r0_2 != 0) {
                if ((M2C_FIELD(arg0, u8 *, 0x3C) != 0) && (temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x38), (temp_r1_2 != 0))) {
                    func_0204c844(&data_020b8274, temp_r1_2, 0, 0);
                }
                func_0202239c(arg0 + 0x24);
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(sp10, s32 *, 0);
                M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(sp10, s32 *, 4);
                func_020223bc(arg0 + 0x24, (s32) M2C_FIELD(arg0, u8 *, 0x20),
                              func_020520e0(data_020b8b94, (s32) M2C_FIELD(arg0, u8 *, 0x20), M2C_FIELD(arg0, s32 *, 0x14)));
                return 1;
            }
            goto block_41;
        }
        goto block_41;
    }
block_41:
    if ((M2C_FIELD(arg0, u8 *, 0x3C) != 0) && (M2C_FIELD(arg0, s32 *, 0x38) != 0)) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    return 0;
}
