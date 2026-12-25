/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov009_020c7ab8();
void func_ov009_020c7b24();
M2C_UNK func_0204e410();                         /* extern */
M2C_UNK func_0204f954();                            /* extern */

void func_ov009_020c2a8c(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r7;
    s32 var_r8;
    void **temp_r0;
    void **temp_r0_10;
    void **temp_r0_11;
    void **temp_r0_12;
    void **temp_r0_13;
    void **temp_r0_14;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;
    void **temp_r0_9;
    void *var_r9;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x18);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x18) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x1C);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 0x1C)(temp_r0_2, 0);
        M2C_FIELD(arg0, void ***, 0x1C) = NULL;
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x20);
    if (temp_r0_3 != 0) {
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 0x1C)(temp_r0_3, 0);
        M2C_FIELD(arg0, void ***, 0x20) = NULL;
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 0x1C)(temp_r0_4, 0);
        M2C_FIELD(arg0, void ***, 0x24) = NULL;
    }
    if (M2C_FIELD(arg0, void ***, 0xB8) != 0) {
        func_0204f954();
        temp_r0_5 = M2C_FIELD(arg0, void ***, 0xB8);
        M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 0x1C)(temp_r0_5, 0);
        M2C_FIELD(arg0, void ***, 0xB8) = NULL;
    }
    if (M2C_FIELD(arg0, void ***, 0xBC) != 0) {
        func_0204f954();
        temp_r0_6 = M2C_FIELD(arg0, void ***, 0xBC);
        M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 0x1C)(temp_r0_6, 0);
        M2C_FIELD(arg0, void ***, 0xBC) = NULL;
    }
    if (M2C_FIELD(arg0, void ***, 0x124) != 0) {
        func_0204f954();
        temp_r0_7 = M2C_FIELD(arg0, void ***, 0x124);
        M2C_FIELD(*temp_r0_7, M2C_UNK(**)(), 0x1C)(temp_r0_7, 0);
        M2C_FIELD(arg0, void ***, 0x124) = NULL;
    }
    var_r7 = 0;
    do {
        if (((struct {
                u8 p[0xC0];
                s32 v[1];
            } *) (arg0))
                ->v[var_r7] != 0) {
            func_0204f954();
            temp_r0_8 = ((void ***) ((s8 *) arg0 + 0xC0))[var_r7];
            M2C_FIELD(*temp_r0_8, M2C_UNK(**)(), 0x1C)(temp_r0_8, 0);
            ((struct {
                u8 p[0xC0];
                s32 v[1];
            } *) (arg0))
                ->v[var_r7] = 0;
        }
        if (((struct {
                u8 p[0x128];
                s32 v[1];
            } *) (arg0))
                ->v[var_r7] != 0) {
            func_0204f954();
            temp_r0_9 = ((void ***) ((s8 *) arg0 + 0x128))[var_r7];
            M2C_FIELD(*temp_r0_9, M2C_UNK(**)(), 0x1C)(temp_r0_9, 0);
            ((struct {
                u8 p[0x128];
                s32 v[1];
            } *) (arg0))
                ->v[var_r7] = 0;
        }
        var_r7 += 1;
    } while (var_r7 < 0x19);
    var_r8 = 0;
    var_r9 = arg0 + 0x28;
    do {
        if (M2C_FIELD(var_r9, u8 *, 0x2A) == 0) {
            if (M2C_FIELD(var_r9, s32 *, 0) != 0) {
                func_0204e410();
                M2C_FIELD(var_r9, s32 *, 0) = 0;
            }
            if (M2C_FIELD(var_r9, s32 *, 4) != 0) {
                func_0204e410();
                M2C_FIELD(var_r9, s32 *, 4) = 0;
            }
        }
        if (M2C_FIELD(var_r9, s32 *, 8) != 0) {
            func_0204e410();
            M2C_FIELD(var_r9, s32 *, 8) = 0;
        }
        if (M2C_FIELD(var_r9, s32 *, 0xC) != 0) {
            func_0204e410();
            M2C_FIELD(var_r9, s32 *, 0xC) = 0;
        }
        if (M2C_FIELD(var_r9, s32 *, 0x10) != 0) {
            func_0204e410();
            M2C_FIELD(var_r9, s32 *, 0x10) = 0;
        }
        if (M2C_FIELD(var_r9, s32 *, 0x14) != 0) {
            func_0204e410();
            M2C_FIELD(var_r9, s32 *, 0x14) = 0;
        }
        var_r8 += 1;
        var_r9 += 0x2C;
    } while (var_r8 < 3);
    temp_r0_10 = M2C_FIELD(arg0, void ***, 0x18C);
    if (temp_r0_10 != 0) {
        M2C_FIELD(*temp_r0_10, M2C_UNK(**)(), 0x1C)(temp_r0_10);
        M2C_FIELD(arg0, void ***, 0x18C) = NULL;
    }
    temp_r0_11 = M2C_FIELD(arg0, void ***, 0x190);
    if (temp_r0_11 != 0) {
        M2C_FIELD(*temp_r0_11, M2C_UNK(**)(), 0x1C)(temp_r0_11);
        M2C_FIELD(arg0, void ***, 0x190) = NULL;
    }
    temp_r0_12 = M2C_FIELD(arg0, void ***, 0x194);
    if (temp_r0_12 != 0) {
        M2C_FIELD(*temp_r0_12, M2C_UNK(**)(), 0x1C)(temp_r0_12);
        M2C_FIELD(arg0, void ***, 0x194) = NULL;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x198);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_ov009_020c7ab8(temp_r4);
            func_0204e410(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x198) = 0;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x19C);
    if (temp_r4_2 != 0) {
        if (temp_r4_2 != 0) {
            func_ov009_020c7b24(temp_r4_2);
            func_0204e410(temp_r4_2);
        }
        M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    }
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x1A0);
    if (temp_r4_3 != 0) {
        if (temp_r4_3 != 0) {
            func_ov009_020c7b24(temp_r4_3);
            func_0204e410(temp_r4_3);
        }
        M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    }
    temp_r0_13 = M2C_FIELD(arg0, void ***, 0x1A4);
    if (temp_r0_13 != 0) {
        M2C_FIELD(*temp_r0_13, M2C_UNK(**)(), 0x1C)(temp_r0_13, 0);
        M2C_FIELD(arg0, void ***, 0x1A4) = NULL;
    }
    temp_r0_14 = M2C_FIELD(arg0, void ***, 0x1A8);
    if (temp_r0_14 == 0) {
        return;
    }
    M2C_FIELD(*temp_r0_14, M2C_UNK(**)(), 0x1C)(temp_r0_14, 0);
    M2C_FIELD(arg0, void ***, 0x1A8) = NULL;
}
