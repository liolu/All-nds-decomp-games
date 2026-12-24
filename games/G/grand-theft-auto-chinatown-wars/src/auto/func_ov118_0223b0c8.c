/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c3dc();                 /* extern */
M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_0200c420();                 /* extern */
void *func_02056074();                        /* extern */
s32 func_020b67b0();                                /* extern */
void *func_020b6a84();                      /* extern */
M2C_UNK func_ov118_02237198();                      /* extern */
M2C_UNK func_ov118_02238528(); /* extern */
M2C_UNK func_ov118_0223bc34(); /* extern */
extern s32 data_027e02cc;

void func_ov118_0223b0c8(void *arg0) {
    s16 temp_r5;
    s32 temp_r0_3;
    s32 var_r1;
    s32 var_r5;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *var_r1_2;
    void *var_r1_3;

    func_ov118_02237198();
    if (M2C_FIELD(arg0, u8 *, 0x9E4) != 0) {
        func_ov118_02238528(arg0, 0xF5, 0xFFFFFEFC, 0xFFFFFD4E, 0x87, 0x32);
    }
    temp_r2 = M2C_FIELD(arg0, void **, 0x9EC);
    if (temp_r2 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x9E8);
        if (temp_r0 != NULL) {
            temp_r1 = M2C_FIELD(temp_r2, void **, 0x68);
            if ((M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x84), u16 *, 2) == 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x6F8) >= 4)) {
                func_0200c420(temp_r0, 0);
                M2C_FIELD(arg0, void **, 0x9EC) = NULL;
            } else if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, u8 *, 0xC9) != 0) && (M2C_FIELD(temp_r1, s32 *, 0xB0) == 0) &&
                       (M2C_FIELD(arg0, s32 *, 0x718) == 0) && (M2C_FIELD(arg0, u8 *, 0x656) == 0) &&
                       (M2C_FIELD(arg0, s32 *, 0x71C) == 0)) {
                func_0200c420(temp_r0, 1);
                temp_r5 = M2C_FIELD(func_02056074(M2C_FIELD(arg0, void **, 0x9EC)), s16 *, 0x1A);
                func_0200c408(M2C_FIELD(arg0, void **, 0x9E8),
                              M2C_FIELD(func_02056074(M2C_FIELD(arg0, void **, 0x9EC)), s16 *, 0x18), temp_r5);
                if (!(0x10 & data_027e02cc)) {
                    func_0200c3dc(M2C_FIELD(arg0, void **, 0x9E8), M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x8C);
                } else {
                    func_0200c3dc(M2C_FIELD(arg0, void **, 0x9E8), M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0xA0);
                }
                temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x9EC), void **, 0xD0);
                if (temp_r0_2 != NULL) {
                    func_0200c420(temp_r0_2, 0);
                }
            } else {
                func_0200c3dc(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x8C);
                func_0200c420(M2C_FIELD(arg0, void **, 0x9E8), 0);
            }
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x9F4);
    if (temp_r0_3 != 0) {
        M2C_FIELD(arg0, s32 *, 0x9F4) = (s32) (temp_r0_3 - 1);
        if (M2C_FIELD(arg0, s32 *, 0x9F4) == 0) {
            if ((M2C_FIELD(arg0, u8 *, 0x169) != 0) && (M2C_FIELD(arg0, s32 *, 0x150) == 0)) {
                if ((M2C_FIELD(arg0, u8 *, 0x9F8) != 0) && (M2C_FIELD(arg0, void **, 0x9EC) != NULL)) {
                    var_r5 = 4;
                } else {
                    var_r5 = 3;
                }
                if (var_r5 == 4) {
                    temp_r0_4 = M2C_FIELD(arg0, void **, 0x9EC);
                    if ((temp_r0_4 != NULL) && (M2C_FIELD(temp_r0_4, void **, 0x84) != NULL) &&
                        (M2C_FIELD(func_020b6a84(M2C_FIELD(arg0, s32 *, 0x9B8), func_020b67b0()), u16 *, 4) != 0)) {
                        var_r5 = 5;
                    }
                }
                func_ov118_0223bc34(arg0, var_r5, 0, 0);
            } else {
                if ((M2C_FIELD(arg0, u8 *, 0x9F8) == 0) && (M2C_FIELD(arg0, void **, 0x9EC) != NULL)) {
                    var_r1 = 9;
                } else {
                    var_r1 = 8;
                }
                func_ov118_0223bc34(arg0, var_r1, 0, 0);
            }
        }
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 0x6E4);
    if ((temp_r2_2 != NULL) && (temp_r0_5 = M2C_FIELD(arg0, void **, 0x9DC), (temp_r0_5 != NULL)) &&
        (M2C_FIELD(arg0, void **, 0x9E0) != NULL)) {
        if (M2C_FIELD(temp_r2_2, u8 *, 0x14) == 3) {
            if (!(8 & data_027e02cc)) {
                func_0200c3dc(temp_r0_5, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x294);
                func_0200c3dc(M2C_FIELD(arg0, void **, 0x9E0), M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x2BC);
                return;
            }
            func_0200c3dc(temp_r0_5, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x2A8);
            func_0200c3dc(M2C_FIELD(arg0, void **, 0x9E0), M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x2D0);
            return;
        }
        if (M2C_FIELD(temp_r0_5, u8 *, 0x14) == 1) {
            var_r1_2 = M2C_FIELD(temp_r0_5, void **, 0x2C);
        } else {
            var_r1_2 = NULL;
        }
        if (M2C_FIELD(var_r1_2, u16 *, 8) != 0x21) {
            func_0200c3dc(temp_r0_5, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x294);
        }
        temp_r0_6 = M2C_FIELD(arg0, void **, 0x9E0);
        if (M2C_FIELD(temp_r0_6, u8 *, 0x14) == 1) {
            var_r1_3 = M2C_FIELD(temp_r0_6, void **, 0x2C);
        } else {
            var_r1_3 = NULL;
        }
        if (M2C_FIELD(var_r1_3, u16 *, 8) != 0x23) {
            func_0200c3dc(temp_r0_6, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x2BC);
        }
    }
}
