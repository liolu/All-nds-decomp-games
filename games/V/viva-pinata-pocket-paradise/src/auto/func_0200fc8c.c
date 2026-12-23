/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02004174();              /* extern */
M2C_UNK func_02004184();              /* extern */
s32 func_0200fbc4();                /* extern */
M2C_UNK func_0202590c();                            /* extern */
M2C_UNK func_02051208();            /* extern */
M2C_UNK func_02076048();               /* extern */
s32 func_02076efc();                                /* extern */
M2C_UNK func_020799a8();                /* extern */
M2C_UNK func_020799dc();                /* extern */
M2C_UNK func_02079a24();      /* extern */
M2C_UNK func_0207ac98();           /* extern */
void **func_0207ae28();      /* extern */
M2C_UNK func_0207e8e8();           /* extern */
s32 func_0207e9c8();                /* extern */
extern M2C_UNK data_027e0168;

void func_0200fc8c(void *arg0) {
    s32 temp_r2_5;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r4;
    u16 temp_r1;
    u16 temp_r2;
    void **temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r1_2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;
    void *var_r6;

    if ((func_02076efc() == 0) && (8 & M2C_FIELD(arg0, u8 *, 0x50))) {
        return;
    }
    func_0207e8e8(&data_027e0168, arg0 + 0x54);
    var_r4 = M2C_FIELD(arg0, s32 *, 0x2EC);
    if (!(0x303 & M2C_FIELD(arg0, u16 *, 0x5E)) &&
        (temp_r2 = M2C_FIELD(arg0, u16 *, 0x60), ((0x303 & temp_r2) == (0x303 & M2C_FIELD(arg0, u16 *, 0x5C))))) {
        if (0x40 & temp_r2) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        if (func_0207e9c8(arg0 + 0x6C, var_r1, 2) != 0) {
            var_r4 = func_0200fbc4(arg0, var_r4, 0);
            if ((M2C_FIELD(arg0, s32 *, 0x2EC) == var_r4) && !(0x40 & M2C_FIELD(arg0, u16 *, 0x5C))) {

            } else {
                func_0202590c();
            }
        } else {
            if (0x80 & M2C_FIELD(arg0, u16 *, 0x60)) {
                var_r1_2 = 1;
            } else {
                var_r1_2 = 0;
            }
            if (func_0207e9c8(arg0 + 0x7C, var_r1_2, 2) != 0) {
                var_r4 = func_0200fbc4(arg0, var_r4, 1);
                if ((M2C_FIELD(arg0, s32 *, 0x2EC) != var_r4) || (0x80 & M2C_FIELD(arg0, u16 *, 0x5C))) {
                    func_0202590c();
                }
            } else {
                if (0x20 & M2C_FIELD(arg0, u16 *, 0x60)) {
                    var_r1_3 = 1;
                } else {
                    var_r1_3 = 0;
                }
                if (func_0207e9c8(arg0 + 0x8C, var_r1_3, 2) != 0) {
                    var_r4 = func_0200fbc4(arg0, var_r4, 2);
                    if ((M2C_FIELD(arg0, s32 *, 0x2EC) != var_r4) || (0x20 & M2C_FIELD(arg0, u16 *, 0x5C))) {
                        func_0202590c();
                    }
                } else {
                    if (0x10 & M2C_FIELD(arg0, u16 *, 0x60)) {
                        var_r1_4 = 1;
                    } else {
                        var_r1_4 = 0;
                    }
                    if (func_0207e9c8(arg0 + 0x9C, var_r1_4, 2) != 0) {
                        var_r4 = func_0200fbc4(arg0, var_r4, 3);
                        if ((M2C_FIELD(arg0, s32 *, 0x2EC) != var_r4) || (0x10 & M2C_FIELD(arg0, u16 *, 0x5C))) {
                            func_0202590c();
                        }
                    } else {
                        temp_r1 = M2C_FIELD(arg0, u16 *, 0x5C);
                        if (temp_r1 & 2) {
                            temp_r2_2                           = M2C_FIELD(arg0, void **, 0x2C4);
                            M2C_FIELD(temp_r2_2, void **, 0x28) = (void *) (arg0 + 0x54);
                            M2C_FIELD(temp_r2_2, s16 *, 0x26)   = 2;
                        } else if (0x100 & temp_r1) {
                            temp_r2_3                           = M2C_FIELD(arg0, void **, 0x2DC);
                            M2C_FIELD(temp_r2_3, void **, 0x28) = (void *) (arg0 + 0x54);
                            M2C_FIELD(temp_r2_3, s16 *, 0x26)   = 0x100;
                        } else if (0x200 & temp_r1) {
                            temp_r2_4                           = M2C_FIELD(arg0, void **, 0x2D8);
                            M2C_FIELD(temp_r2_4, void **, 0x28) = (void *) (arg0 + 0x54);
                            M2C_FIELD(temp_r2_4, s16 *, 0x26)   = 0x200;
                        }
                    }
                }
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x2E8) != var_r4) {
        if (M2C_FIELD(arg0, void ***, 0x2E0) == NULL) {
            func_02076048(0x1FCF, 0, 0);
            if (func_01ffba00() != 0) {
                M2C_FIELD(arg0, void ***, 0x2E0) = func_0207ae28(0x1FCF, 0, 0, 0, 1);
                func_0207ac98(M2C_FIELD(arg0, void ***, 0x2E0), 0, 0);
            }
        }
        temp_r0 = M2C_FIELD(arg0, void ***, 0x2E0);
        if (temp_r0 != NULL) {
            var_r6 = NULL;
            if (var_r4 < 0x25) {
                var_r6 = M2C_FIELD((arg0 + (var_r4 * 4)), void **, 0x208);
            } else {
                temp_r2_5 = var_r4 - 0x25;
                if (temp_r2_5 < 8) {
                    var_r6 = M2C_FIELD((arg0 + (temp_r2_5 * 4)), void **, 0x2C0);
                }
            }
            if (var_r6 != NULL) {
                M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x14)(temp_r0, M2C_FIELD(var_r6, s32 *, 0x18) << 0xC,
                                                                          M2C_FIELD(var_r6, s32 *, 0x1C) << 0xC);
                func_020799dc(M2C_FIELD(arg0, void ***, 0x2E0), 0x40);
                temp_r1_2 = M2C_FIELD(arg0, void **, 0xD0);
                if ((temp_r1_2 != NULL) && (M2C_FIELD(temp_r1_2, u16 *, 0x26) == 1)) {
                    M2C_FIELD(temp_r1_2, s32 *, 0x28) = 0;
                    M2C_FIELD(temp_r1_2, u16 *, 0x26) = 0U;
                }
                M2C_FIELD(var_r6, void **, 0x28) = (void *) (arg0 + 0x54);
                M2C_FIELD(var_r6, s16 *, 0x26)   = 1;
                temp_r0_2                        = M2C_FIELD(arg0, void **, 0xD0);
                if (temp_r0_2 != var_r6) {
                    if (temp_r0_2 != NULL) {
                        func_02004184(temp_r0_2 + 4, arg0 + 0xCC);
                    }
                    M2C_FIELD(arg0, void **, 0xD0) = var_r6;
                    temp_r0_3                      = M2C_FIELD(arg0, void **, 0xD0);
                    if (temp_r0_3 != NULL) {
                        func_02004174(temp_r0_3 + 4, arg0 + 0xCC);
                    }
                }
            } else {
                func_020799a8(temp_r0, 0x40);
            }
            M2C_FIELD(arg0, s32 *, 0x2E8) = var_r4;
        }
    }
    if (M2C_FIELD(arg0, void ***, 0x2E0) != NULL) {
        M2C_FIELD(arg0, s32 *, 0x2E4) = (s32) (M2C_FIELD(arg0, s32 *, 0x2E4) + 0x19A);
        func_02079a24(M2C_FIELD(arg0, void ***, 0x2E0), 0x1000, 0x1000, (u16) M2C_FIELD(arg0, s32 *, 0x2E4));
    }
    M2C_FIELD(arg0, s32 *, 0x2EC) = var_r4;
    func_02051208(arg0 + 0x208, 0x25, 1);
    func_02051208(arg0 + 0x2C0, 8, 1);
}
