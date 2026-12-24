/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_0200c4d0();                 /* extern */
M2C_UNK func_0205a9a0();                         /* extern */
void *func_0205abf8(); /* extern */
M2C_UNK func_0205b9b0();                 /* extern */
void *func_0205b9bc(); /* extern */
s32 func_020b2d18();                       /* extern */
void *func_020b2ec8();                /* extern */
s32 func_020b3340();                       /* extern */
s32 func_ov115_02236564();               /* extern */
M2C_UNK func_ov115_02236ec4(); /* extern */
M2C_UNK func_ov115_02237038();                /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov115_0223c0c8;

void func_ov115_02236c44(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp34;
    s32 sp40[64];
    s32 sp38[2];
    s32 sp30;
    s32 sp2C;
    s32 sp20;
    s32 temp_r0;
    s32 temp_r0_8;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r4;
    u16 temp_r3;
    u8 temp_r4;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *var_r0_3;
    M2C_UNK sp28;
    s32 sp24;

    sp20 = arg2;
    func_0205a9a0(arg0 + 0xA0);
    temp_r0 = func_020b2d18(&data_021ebff0) - 1;
    sp30    = temp_r0;
    if (temp_r0 < 0) {
        return;
    }
    sp24 = *((M2C_UNK *) ((s8 *) &data_ov115_0223c0c8 + (arg1 * 4)));
    sp34 = arg0;
    sp34 = arg0 + 0xA0;
loop_3:
    temp_r0_2 = func_020b2ec8(&data_021ebff0, sp30);
    var_r2    = 0;
    temp_r3   = M2C_FIELD(temp_r0_2, u16 *, 0);
    var_r0    = 0;
    if (((u32) temp_r3 >= 0x38AU) && ((u32) temp_r3 <= 0x3D9U)) {
        var_r0 = 1;
    }
    if ((var_r0 != 0) && (arg1 == 0xF)) {
        var_r2 = 1;
    }
    temp_r4 = M2C_FIELD(temp_r0_2, u8 *, 7);
    if (8 & temp_r4) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (2 & temp_r4) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if ((((sp24 == temp_r3) || (arg1 == 0) || (var_r2 != 0)) && (var_r0_2 == 0)) || ((var_r0_2 != 0) && (arg1 == 1)) ||
        ((var_r4 != 0) && (arg1 == 2))) {
        if (sp20 != 0) {
            func_ov115_02237038(arg0);
        }
        (*(s32 **) sp38)          = sp40;
        M2C_FIELD(sp38, s32 *, 4) = 0x80;
        func_ov115_02236ec4(arg0, sp38, temp_r0_2, 0);
        temp_r0_3 = func_0205abf8(sp34, sp40, 0x0223AC25, 0, 0, 0, 0x100, 0x20, 1, 0x142, -1, 0);
        if (temp_r0_3 == NULL) {

        } else {
            func_0205b9b0(temp_r0_3, 0x0223ADAD);
            temp_r0_4 = M2C_FIELD(temp_r0_3, void **, 8);
            sp28      = temp_r0_4;
            if (temp_r0_4 != NULL) {
                func_0200c408(temp_r0_4, M2C_FIELD(temp_r0_4, s16 *, 0x18) + 0x23, M2C_FIELD(temp_r0_4, s16 *, 0x1A));
                func_0200c4d0(sp28, 3);
            }
            if (1 & M2C_FIELD(temp_r0_2, u8 *, 7)) {
                temp_r0_5 = func_0205b9bc(temp_r0_3, func_ov115_02236564(arg0, 5), M2C_FIELD(arg0, s32 *, 0x114),
                                          M2C_FIELD(arg0, s32 *, 0x118), 9, 8);
                M2C_FIELD(temp_r0_5, u8 *, 0x12) = (u8) (0x10 | (M2C_FIELD(temp_r0_5, u8 *, 0x12) & 3));
                func_0200c4d0(temp_r0_5, 3);
            } else {
                temp_r0_6 = func_0205b9bc(temp_r0_3, func_ov115_02236564(arg0, 0xB), M2C_FIELD(arg0, s32 *, 0x114),
                                          M2C_FIELD(arg0, s32 *, 0x118), 9, 8);
                M2C_FIELD(temp_r0_6, u8 *, 0x12) = (u8) (0x1C | (M2C_FIELD(temp_r0_6, u8 *, 0x12) & 3));
                func_0200c4d0(temp_r0_6, 3);
                sp2C = 1;
                if ((M2C_FIELD(temp_r0_2, u16 *, 2) == 0x4C5) && (M2C_FIELD(temp_r0_2, u16 *, 4) == 0x4C4) &&
                    (func_020b3340(&data_021ebff0) == 0)) {
                    sp2C = 0;
                }
                if (sp2C != 0) {
                    if (arg1 == 1) {
                        var_r0_3 = func_0205b9bc(temp_r0_3, func_ov115_02236564(arg0, 0xC), M2C_FIELD(arg0, s32 *, 0x114),
                                                 M2C_FIELD(arg0, s32 *, 0x118), 0xD9, 0);
                        var_r2_2 = M2C_FIELD(var_r0_3, u8 *, 0x12) & 3;
                        var_r1   = 8;
                    } else {
                        var_r0_3 = func_0205b9bc(temp_r0_3, func_ov115_02236564(arg0, 0), M2C_FIELD(arg0, s32 *, 0x114),
                                                 M2C_FIELD(arg0, s32 *, 0x118), 0xD9, 0);
                        var_r2_2 = M2C_FIELD(var_r0_3, u8 *, 0x12) & 3;
                        var_r1   = 4;
                    }
                    M2C_FIELD(var_r0_3, s8 *, 0x12) = (s8) (var_r1 | var_r2_2);
                    func_0200c4d0(var_r0_3, 3);
                }
            }
            if (2 & M2C_FIELD(temp_r0_2, u8 *, 7)) {
                temp_r0_7 = func_0205b9bc(temp_r0_3, func_ov115_02236564(arg0, 6), M2C_FIELD(arg0, s32 *, 0x114),
                                          M2C_FIELD(arg0, s32 *, 0x118), 9, 7);
                M2C_FIELD(temp_r0_7, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r0_7, u8 *, 0x12) & 3));
                func_0200c4d0(temp_r0_7, 3);
            }
            M2C_FIELD(temp_r0_3, void **, 0x84) = temp_r0_2;
        }
    }
    temp_r0_8 = sp30 - 1;
    sp30      = temp_r0_8;
    if (temp_r0_8 >= 0) {
        goto loop_3;
    }
}
