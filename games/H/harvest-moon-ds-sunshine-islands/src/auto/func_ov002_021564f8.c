#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_020374f8();                         /* extern */
M2C_UNK func_0204d670();   /* extern */
s32 func_0204d754();                                /* extern */
M2C_UNK func_0204ecb4();                     /* extern */
M2C_UNK func_0204ecd4();                     /* extern */
M2C_UNK func_0204ecf4();                     /* extern */
s32 func_02070ec8();                             /* extern */
s32 func_020a33e4();                          /* extern */
s32 func_020a3458();                          /* extern */
s32 func_020a6fd0();                          /* extern */
s32 func_ov002_02156974();      /* extern */
s32 func_ov002_02156ed4();      /* extern */
extern u16 data_020ec7fa;
extern u16 data_020ec7fc;
extern u16 data_020ec7fe;
extern s32 data_020f57c0;

s32 func_ov002_021564f8(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 var_r4;
    void *temp_r0;
    void *temp_r0_3;

    var_r4 = 0xF;
    if (data_020ec7fe & 0x200) {
        var_r4 = func_ov002_02156974(arg0, 4, 0);
    } else if (data_020ec7fa & 0x200) {
        var_r4 = func_ov002_02156ed4(arg0, 4, 0);
    } else if (data_020ec7fc & 0x200) {
        if (data_020ec7fe & 0x90) {
            var_r4 = func_ov002_02156974(arg0, 5, 0);
        } else if (data_020ec7fe & 0x60) {
            var_r4 = func_ov002_02156974(arg0, 6, 0);
        } else if (data_020ec7fe & 1) {
            var_r4 = func_ov002_02156974(arg0, 7, 0);
        } else if (data_020ec7fe & 0x400) {
            var_r4 = func_ov002_02156974(arg0, 8, 0);
        } else if (data_020ec7fe & 0x800) {
            var_r4 = func_ov002_02156974(arg0, 9, 0);
        } else if (data_020ec7fe & 2) {
            var_r4 = func_ov002_02156974(arg0, 0xA, 0);
        }
    } else if (data_020ec7fe & 1) {
        var_r4 = func_ov002_02156974(arg0, 3, 0);
    } else if (data_020ec7fe & 0x100) {
        var_r4 = func_ov002_02156974(arg0, 1, func_02070ec8(data_020f57c0));
    } else if (data_020ec7fe & 0x800) {
        var_r4 = func_ov002_02156974(arg0, 0xB, func_02070ec8(data_020f57c0));
    } else if ((data_020ec7fa & 0x100) && (func_020a33e4() == 0) && (func_020a3458(arg0) == 0)) {
        var_r4 = func_ov002_02156ed4(arg0, 2, func_02070ec8(data_020f57c0));
    } else if (data_020ec7fa & 0x800) {
        var_r4 = func_ov002_02156ed4(arg0, 0xB, 0);
    } else if (data_020ec7fc & 0x100) {
        if (data_020ec7fe & 0x40) {
            var_r4 = func_ov002_02156974(arg0, 2, 0);
        } else if (data_020ec7fe & 0x10) {
            var_r4 = func_ov002_02156974(arg0, 2, 1);
        } else if (data_020ec7fe & 0x80) {
            var_r4 = func_ov002_02156974(arg0, 2, 2);
        } else if (data_020ec7fe & 0x20) {
            var_r4 = func_ov002_02156974(arg0, 2, 3);
        }
    } else if ((data_020ec7fe & 4) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x380) == -1) &&
               (func_020a33e4(arg0) == 0) && (func_020a3458(arg0) == 0) && (func_020a6fd0(arg0) == 0) &&
               (func_020374f8(1) == 0)) {
        func_02035e8c(0x6D, 2);
        if (func_0204d754() == 0) {
            temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), void **, 0x5F0);
            if ((temp_r0 != NULL) && (temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x60), (temp_r0_2 != 0x47)) &&
                (temp_r0_2 != 0x43) && (temp_r0_2 != 0x42)) {
                func_0204ecb4(1);
                func_0204d670(0x4C, 0, 1);
            }
        } else {
            func_0204ecd4(0);
            func_0204ecb4(0);
            func_0204d670(0, 0, 1);
        }
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x380) == -1) && (func_020a33e4(arg0) == 0) &&
        (func_020a3458(arg0) == 0) && (func_020a6fd0(arg0) == 0) && (func_020374f8(1) == 0)) {
        temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), void **, 0x5F0);
        if ((temp_r0_3 != NULL) && (temp_r0_4 = M2C_FIELD(temp_r0_3, s32 *, 0x60), (temp_r0_4 != 0x47)) &&
            (temp_r0_4 != 0x43) && (temp_r0_4 != 0x42)) {
            func_0204ecf4(1);
        }
    }
    return var_r4;
}
