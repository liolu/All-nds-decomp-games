/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02005274();                                /* extern */
void *func_02007778(); /* extern */
void *func_020078ac(); /* extern */
M2C_UNK func_0200c48c();                 /* extern */
M2C_UNK func_02053820();      /* extern */
M2C_UNK func_020543e8();              /* extern */
M2C_UNK func_02055e14();         /* extern */
M2C_UNK func_ov129_02235978();           /* extern */
s32 func_ov129_02236268();          /* extern */
extern M2C_UNK data_027e0118;
extern M2C_UNK func_ov129_02236388;

void func_ov129_02235620(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    void *temp_r2;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r0_4;

    temp_r0 = func_ov129_02236268(arg0, M2C_FIELD(arg0, s32 *, 0x90), 3);
    if (temp_r0 != 0) {
        var_r0 = func_02007778(&data_027e0118, temp_r0, 0, 0, 0, 0x5A, 0x39, 0, 0xD, 0, 0);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, void **, 0x204) = var_r0;
    func_0200c48c(M2C_FIELD(arg0, void **, 0x204), 1);
    M2C_FIELD(arg0, void **, 0x1E0) =
        func_020078ac(&data_027e0118, func_02004b54(func_02005274(), 3), 0, 0x23, 0x50, 0, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1E0), 1);
    M2C_FIELD(arg0, void **, 0x1FC) =
        func_020078ac(&data_027e0118, func_02004b54(func_02005274(), 8), 0, 0x23, 0x50, 0, 0x10, 0xE6, 0, 0, 0xFFFF, 0, 0);
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1FC), 1);
    M2C_FIELD(arg0, void **, 0x1E4) =
        func_020078ac(&data_027e0118, func_02004b54(func_02005274(), 4), 0, 0x23, 0x60, 0, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1E4), 1);
    M2C_FIELD(arg0, void **, 0x1E8) =
        func_020078ac(&data_027e0118, func_02004b54(func_02005274(), 5), 0, 0x23, 0x70, 0, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1E8), 1);
    M2C_FIELD(arg0, void **, 0x1EC) =
        func_020078ac(&data_027e0118, func_02004b54(func_02005274(), 6), 0, 0x23, 0x80, 0, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1EC), 1);
    M2C_FIELD(arg0, void **, 0x1F0) =
        func_020078ac(&data_027e0118, func_02004b54(func_02005274(), 7), 0, 0x23, 0x90, 0, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1F0), 1);
    temp_r0_2 = func_ov129_02236268(arg0, M2C_FIELD(arg0, s32 *, 0x90), 6);
    if (temp_r0_2 != 0) {
        var_r0_2 = func_02007778(&data_027e0118, temp_r0_2, 0, 0, 0, 0x28, 0x14, 0, 3, 0, 0);
    } else {
        var_r0_2 = NULL;
    }
    M2C_FIELD(arg0, void **, 0x1F4) = var_r0_2;
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1F4), 1);
    temp_r0_3 = func_ov129_02236268(arg0, M2C_FIELD(arg0, s32 *, 0x90), 5);
    if (temp_r0_3 != 0) {
        var_r0_3 = func_02007778(&data_027e0118, temp_r0_3, 0, 0, 0, 0x10, 0x28, 0, 4, 0, 0);
    } else {
        var_r0_3 = NULL;
    }
    M2C_FIELD(arg0, void **, 0x1F8) = var_r0_3;
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1F8), 1);
    M2C_FIELD(arg0, void **, 0x1B8) =
        func_020078ac(&data_027e0118, func_02004b54(func_02005274(), 0), 0, 0x99, 0x11B, 1, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1B8), 1);
    temp_r0_4 = func_ov129_02236268(arg0, M2C_FIELD(arg0, s32 *, 0x90), 2);
    if (temp_r0_4 != 0) {
        var_r0_4 = func_02007778(&data_027e0118, temp_r0_4, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    } else {
        var_r0_4 = NULL;
    }
    M2C_FIELD(arg0, void **, 0x1C0) = var_r0_4;
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1C0), 1);
    M2C_FIELD(arg0, void **, 0x1C4) =
        func_020078ac(&data_027e0118, func_02004b54(func_02005274(), 2), 0, 0xA8, 0x181, 1, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
    func_0200c48c(M2C_FIELD(arg0, void **, 0x1C4), 1);
    func_020543e8(arg0, arg0 + 0x214);
    func_02053820(arg0 + 0x214, 1, &func_ov129_02236388);
    func_02055e14(arg0 + 0x214, M2C_FIELD(arg0, void **, 0x1C0), 0);
    temp_r2                        = M2C_FIELD(arg0, void **, 0x1C0);
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) ((3 & M2C_FIELD(temp_r2, u8 *, 0x12)) | 0x18);
    func_ov129_02235978(arg0, -1);
}
