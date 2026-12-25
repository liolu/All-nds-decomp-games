/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e3a0();
void func_0206aae4();
void func_0204e454();
M2C_UNK func_020693d4();             /* extern */
extern M2C_UNK data_020a15b4;
extern s32 data_020a1774;
extern s32 data_020a1778;
extern s32 data_020a177c;

s32 func_0206ad58(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r1;
    s32 var_r3;
    s32 var_r0;
    M2C_UNK *var_r2;
    void *temp_r4;
    s32 var_r5;
    u32 var_r2_2;
    u32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r1_5;
    s32 var_r1_6;
    s32 var_r1_7;
    s32 var_r1_8;

    var_r1 = arg1;
    var_r3 = M2C_FIELD(arg0, u16 *, 0x76);
    var_r0 = 0;
    if (((u32) var_r3 >= 1U) && ((u32) var_r3 <= 0x1CU)) {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    var_r2  = &data_020a15b4;
    temp_r4 = (M2C_UNK *) ((s8 *) &data_020a15b4 + ((var_r3 - 1) * 0x10));
    var_r5  = 1;
    if (var_r1 >= 0) {
        var_r2_2 = var_r1 + M2C_FIELD(arg0, u32 *, 0xC);
        if (var_r2_2 >= 0x98967FU) {
            var_r2_2 = 0x98967F;
        }
        M2C_FIELD(arg0, u32 *, 0xC) = var_r2_2;
        temp_r0                     = (u32) (M2C_FIELD(temp_r4, s32 *, 0xC) << 0x11) >> 0x1E;
        switch (temp_r0) {                          /* irregular */
            case 2:
                var_r1 = (s32) &data_020a177c;
                break;
            case 0:
                var_r1 = (s32) &data_020a1774;
                break;
            case 1:
                var_r1 = (s32) &data_020a1778;
                break;
        }
        var_r2 = (M2C_UNK *) M2C_FIELD(arg0, u32 *, 0xC);
        var_r3 = 2;
    loop_18:
        if ((s32) var_r2 >= (s32) * (M2C_UNK *) var_r1) {
            var_r5 = var_r3;
            var_r3 += 1;
            var_r1 += 0xC;
            if ((s32) var_r3 <= 0x63) {
                goto loop_18;
            }
        }
        if ((s32) var_r5 <= (s32) M2C_FIELD(arg0, u8 *, 0x104)) {
            return 0;
        }
        goto block_22;
    }
block_22:
    temp_r0_2 = func_0204e3a0(0x204, var_r1, var_r2, var_r3);
    func_0206aae4(arg0, temp_r0_2, temp_r4, (s32) M2C_FIELD(arg0, u8 *, 0x104));
    M2C_FIELD(temp_r0_2, s32 *, 0x104) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(temp_r0_2, s32 *, 0x58));
    M2C_FIELD(temp_r0_2, s32 *, 0x108) = (s32) (M2C_FIELD(arg0, u16 *, 0x40) - M2C_FIELD(temp_r0_2, s32 *, 0x5C));
    M2C_FIELD(temp_r0_2, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, u16 *, 0x46) - M2C_FIELD(temp_r0_2, s32 *, 0x60));
    M2C_FIELD(temp_r0_2, s32 *, 0x110) = (s32) (M2C_FIELD(arg0, u16 *, 0x4C) - M2C_FIELD(temp_r0_2, s32 *, 0x64));
    M2C_FIELD(temp_r0_2, s32 *, 0x114) = (s32) (M2C_FIELD(arg0, u16 *, 0x52) - M2C_FIELD(temp_r0_2, s32 *, 0x68));
    M2C_FIELD(temp_r0_2, s32 *, 0x118) = (s32) (M2C_FIELD(arg0, u16 *, 0x58) - M2C_FIELD(temp_r0_2, s32 *, 0x6C));
    M2C_FIELD(temp_r0_2, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, u16 *, 0x5E) - M2C_FIELD(temp_r0_2, s32 *, 0x70));
    func_0206aae4(arg0, temp_r0_2 + 0x158, temp_r4, var_r5);
    var_r1_2 = M2C_FIELD(temp_r0_2, s32 *, 0x104) + M2C_FIELD(temp_r0_2, s32 *, 0x1B0);
    if (var_r1_2 < 0) {
        var_r1_2 = 0;
    } else if (M2C_FIELD(arg0, u8 *, 0x112) == 1) {
        if (var_r1_2 > 0x1869F) {
            var_r1_2 = 0x1869F;
        }
    } else if (var_r1_2 > 0xF423F) {
        var_r1_2 = 0xF423F;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r1_2;
    var_r1_3                     = M2C_FIELD(temp_r0_2, s32 *, 0x108) + M2C_FIELD(temp_r0_2, s32 *, 0x1B4);
    if (var_r1_3 < 0) {
        var_r1_3 = 0;
    } else if (var_r1_3 > 0x270F) {
        var_r1_3 = 0x270F;
    }
    M2C_FIELD(arg0, u16 *, 0x40) = (u16) var_r1_3;
    var_r1_4                     = M2C_FIELD(temp_r0_2, s32 *, 0x10C) + M2C_FIELD(temp_r0_2, s32 *, 0x1B8);
    if (var_r1_4 < 0) {
        var_r1_4 = 0;
    } else if (var_r1_4 > 0x270F) {
        var_r1_4 = 0x270F;
    }
    M2C_FIELD(arg0, u16 *, 0x46) = (u16) var_r1_4;
    var_r1_5                     = M2C_FIELD(temp_r0_2, s32 *, 0x110) + M2C_FIELD(temp_r0_2, s32 *, 0x1BC);
    if (var_r1_5 < 0) {
        var_r1_5 = 0;
    } else if (var_r1_5 > 0x270F) {
        var_r1_5 = 0x270F;
    }
    M2C_FIELD(arg0, u16 *, 0x4C) = (u16) var_r1_5;
    var_r1_6                     = M2C_FIELD(temp_r0_2, s32 *, 0x114) + M2C_FIELD(temp_r0_2, s32 *, 0x1C0);
    if (var_r1_6 < 0) {
        var_r1_6 = 0;
    } else if (var_r1_6 > 0x270F) {
        var_r1_6 = 0x270F;
    }
    M2C_FIELD(arg0, u16 *, 0x52) = (u16) var_r1_6;
    var_r1_7                     = M2C_FIELD(temp_r0_2, s32 *, 0x118) + M2C_FIELD(temp_r0_2, s32 *, 0x1C4);
    if (var_r1_7 < 0) {
        var_r1_7 = 0;
    } else if (var_r1_7 > 0x270F) {
        var_r1_7 = 0x270F;
    }
    M2C_FIELD(arg0, u16 *, 0x58) = (u16) var_r1_7;
    var_r1_8                     = M2C_FIELD(temp_r0_2, s32 *, 0x11C) + M2C_FIELD(temp_r0_2, s32 *, 0x1C8);
    if (var_r1_8 < 0) {
        var_r1_8 = 0;
    } else if (var_r1_8 > 0x270F) {
        var_r1_8 = 0x270F;
    }
    M2C_FIELD(arg0, u16 *, 0x5E) = (u16) var_r1_8;
    M2C_FIELD(arg0, s8 *, 0xE9)  = (s8) M2C_FIELD(temp_r0_2, s32 *, 0x1CC);
    func_0204e454(temp_r0_2);
    M2C_FIELD(arg0, u8 *, 0x104) = (u8) var_r5;
    func_020693d4(arg0, arg2);
    return (s32) var_r5;
}
