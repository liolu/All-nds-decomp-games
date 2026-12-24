/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_0200c4d0();                 /* extern */
extern M2C_UNK data_027e0118;

void *func_ov170_022351b4(void *arg0, u8 arg1, void *arg2) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r0_4;
    void *var_r0_5;
    void *var_r0_6;
    void *var_r2;

    var_r2                         = NULL;
    M2C_FIELD(arg0, s32 *, 0)      = 0;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, u8 *, 5)       = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, void **, 0x1C) = NULL;
    M2C_FIELD(arg0, void **, 0x20) = NULL;
    M2C_FIELD(arg0, void **, 0x24) = NULL;
    M2C_FIELD(arg0, void **, 0x28) = NULL;
    temp_r1                        = M2C_FIELD(arg2, s32 *, 4);
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        temp_r1_2 = temp_r1 + 0xC8;
        if (temp_r1_2 != 0) {
            var_r2 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0, 0x191, 1, 0x10, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0x1C) = var_r2;
        temp_r1_3                      = M2C_FIELD(arg2, s32 *, 4) + 0xDC;
        if (temp_r1_3 != 0) {
            var_r0 = func_02007778(&data_027e0118, temp_r1_3, 0, 0, 0, 0, 0x191, 1, 0x10, 0, 0);
        } else {
            var_r0 = NULL;
        }
        M2C_FIELD(arg0, void **, 0x20) = var_r0;
        temp_r1_4                      = M2C_FIELD(arg2, s32 *, 4) + 0xA0;
        if (temp_r1_4 != 0) {
            var_r0_2 = func_02007778(&data_027e0118, temp_r1_4, 0, 0, 0, 0, 0x18B, 1, 0x10, 0, 0);
        } else {
            var_r0_2 = NULL;
        }
        M2C_FIELD(arg0, void **, 0x24) = var_r0_2;
        temp_r1_5                      = M2C_FIELD(arg2, s32 *, 4) + 0xB4;
        if (temp_r1_5 != 0) {
            var_r0_3 = func_02007778(&data_027e0118, temp_r1_5, 0, 0, 0, 0, 0x190, 1, 0x10, 0, 0);
        } else {
            var_r0_3 = NULL;
        }
        M2C_FIELD(arg0, void **, 0x28) = var_r0_3;
    } else {
        temp_r1_6 = temp_r1 + 0x64;
        if (temp_r1_6 != 0) {
            var_r2 = func_02007778(&data_027e0118, temp_r1_6, 0, 0, 0, 0, 0x117, 1, 0x10, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0x1C) = var_r2;
        temp_r1_7                      = M2C_FIELD(arg2, s32 *, 4) + 0x78;
        if (temp_r1_7 != 0) {
            var_r0_4 = func_02007778(&data_027e0118, temp_r1_7, 0, 0, 0, 0, 0x117, 1, 0x10, 0, 0);
        } else {
            var_r0_4 = NULL;
        }
        M2C_FIELD(arg0, void **, 0x20) = var_r0_4;
        temp_r1_8                      = M2C_FIELD(arg2, s32 *, 4) + 0x3C;
        if (temp_r1_8 != 0) {
            var_r0_5 = func_02007778(&data_027e0118, temp_r1_8, 0, 0, 0, 0, 0x114, 1, 0x10, 0, 0);
        } else {
            var_r0_5 = NULL;
        }
        M2C_FIELD(arg0, void **, 0x24) = var_r0_5;
        temp_r1_9                      = M2C_FIELD(arg2, s32 *, 4) + 0x50;
        if (temp_r1_9 != 0) {
            var_r0_6 = func_02007778(&data_027e0118, temp_r1_9, 0, 0, 0, 0, 0x115, 1, 0x10, 0, 0);
        } else {
            var_r0_6 = NULL;
        }
        M2C_FIELD(arg0, void **, 0x28) = var_r0_6;
        func_0200c4d0(M2C_FIELD(arg0, void **, 0x1C), 2);
        func_0200c4d0(M2C_FIELD(arg0, void **, 0x20), 2);
        func_0200c4d0(M2C_FIELD(arg0, void **, 0x24), 2);
        func_0200c4d0(M2C_FIELD(arg0, void **, 0x28), 2);
    }
    func_0200c420(M2C_FIELD(arg0, void **, 0x1C), 0);
    func_0200c420(M2C_FIELD(arg0, void **, 0x20), 0);
    func_0200c420(M2C_FIELD(arg0, void **, 0x24), 0);
    func_0200c420(M2C_FIELD(arg0, void **, 0x28), 0);
    temp_r3                          = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_r3, u8 *, 0x12)   = (u8) ((M2C_FIELD(temp_r3, u8 *, 0x12) & 3) | 0x30);
    temp_r3_2                        = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_r3_2, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r3_2, u8 *, 0x12) & 3) | 0x30);
    temp_r3_3                        = M2C_FIELD(arg0, void **, 0x24);
    M2C_FIELD(temp_r3_3, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r3_3, u8 *, 0x12) & 3) | 0x30);
    temp_r3_4                        = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(temp_r3_4, u8 *, 0x12) = (u8) ((3 & M2C_FIELD(temp_r3_4, u8 *, 0x12)) | 0x30);
    return arg0;
}
