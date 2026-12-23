/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffaabc();                      /* extern */
M2C_UNK func_02042224();                    /* extern */
s32 func_020520b0();                                /* extern */
s32 func_020520f8();                                /* extern */
M2C_UNK func_02072858();                    /* extern */
M2C_UNK func_020a5830();                            /* extern */
M2C_UNK func_020a5a40();                         /* extern */
M2C_UNK func_020a5ad8();                         /* extern */
M2C_UNK func_020b186c();                            /* extern */
M2C_UNK func_020b3100();                            /* extern */
M2C_UNK func_020b43e4();                   /* extern */
extern M2C_UNK data_02148b20;

s32 func_020a6d58(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x130);
    if (temp_r4 != 0) {
        func_02072858(func_020520f8(), temp_r4);
        M2C_FIELD(arg0, s32 *, 0x130) = 0;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r4_2 != 0) {
        func_02072858(func_020520f8(), temp_r4_2);
        M2C_FIELD(arg0, s32 *, 0x134) = 0;
    }
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x138);
    if (temp_r4_3 != 0) {
        func_02072858(func_020520f8(), temp_r4_3);
        M2C_FIELD(arg0, s32 *, 0x138) = 0;
    }
    temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x13C);
    if (temp_r4_4 != 0) {
        func_02072858(func_020520f8(), temp_r4_4);
        M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    }
    temp_r4_5 = M2C_FIELD(arg0, s32 *, 0x110);
    if (temp_r4_5 != 0) {
        func_02042224(func_020520b0(), temp_r4_5);
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
    }
    temp_r4_6 = M2C_FIELD(arg0, s32 *, 0x114);
    if (temp_r4_6 != 0) {
        func_02042224(func_020520b0(), temp_r4_6);
        M2C_FIELD(arg0, s32 *, 0x114) = 0;
    }
    temp_r4_7 = M2C_FIELD(arg0, s32 *, 0x118);
    if (temp_r4_7 != 0) {
        func_02042224(func_020520b0(), temp_r4_7);
        M2C_FIELD(arg0, s32 *, 0x118) = 0;
    }
    temp_r4_8 = M2C_FIELD(arg0, s32 *, 0x11C);
    if (temp_r4_8 != 0) {
        func_02042224(func_020520b0(), temp_r4_8);
        M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    }
    temp_r4_9 = M2C_FIELD(arg0, s32 *, 0x120);
    if (temp_r4_9 != 0) {
        func_02042224(func_020520b0(), temp_r4_9);
        M2C_FIELD(arg0, s32 *, 0x120) = 0;
    }
    temp_r4_10 = M2C_FIELD(arg0, s32 *, 0x124);
    if (temp_r4_10 != 0) {
        func_02042224(func_020520b0(), temp_r4_10);
        M2C_FIELD(arg0, s32 *, 0x124) = 0;
    }
    temp_r4_11 = M2C_FIELD(arg0, s32 *, 0x128);
    if (temp_r4_11 != 0) {
        func_02042224(func_020520b0(), temp_r4_11);
        M2C_FIELD(arg0, s32 *, 0x128) = 0;
    }
    temp_r4_12 = M2C_FIELD(arg0, s32 *, 0x12C);
    if (temp_r4_12 != 0) {
        func_02042224(func_020520b0(), temp_r4_12);
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    }
    func_01ffaabc(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x60) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x10C) != 0) {
            func_020b3100();
            M2C_FIELD(arg0, s32 *, 0x10C) = 0;
        }
        func_020a5a40(0);
        func_020a5ad8(0);
        func_020b43e4(&data_02148b20);
        M2C_FIELD(arg0, u8 *, 0x60) = 0U;
    }
    func_020a5830();
    func_020b186c();
    return 1;
}
