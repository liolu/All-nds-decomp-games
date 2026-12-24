/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov118_02237ee4();
s32 func_ov118_0223c248();
s32 func_020078ac();
void func_0200c48c();
void func_02005a2c();
s32 func_02004b6c();
s32 func_02004b54();
void func_020055bc();
s32 func_02007778();
void func_0200c4d0();
extern M2C_UNK data_027e0118;

void func_ov118_0223bc34(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp3C[64];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;

    var_r4 = arg1;
    func_ov118_02237ee4(arg0);
    M2C_FIELD(arg0, u8 *, 0xA00) = (u8) (M2C_FIELD(arg0, u8 *, 0xA00) + 1);
    if (((u32) M2C_FIELD(arg0, u8 *, 0xA00) > 0xAU) && (var_r4 != 0xC) && (var_r4 != 7) && (var_r4 != 0xB)) {
        var_r4                       = 0xD;
        M2C_FIELD(arg0, u8 *, 0xA00) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x9F0) = var_r4;
    M2C_FIELD(arg0, s32 *, 0x9F4) = arg3;
    M2C_FIELD(arg0, s32 *, 0x6E4) = func_020078ac(&data_027e0118, func_ov118_0223c248(arg0, var_r4, arg2), 0, 0x26, 0x4E, 3,
                                                  0x40, 0xAE, 0, 0, 0xFFFF, 0, 0);
    func_0200c48c(M2C_FIELD(arg0, s32 *, 0x6E4), 1);
    (*(s32 **) sp2C)          = sp3C;
    M2C_FIELD(sp2C, s32 *, 4) = 0x80;
    func_02005a2c(9, sp2C, 1);
    temp_r2                   = func_02004b54(func_02004b6c(), *M2C_FIELD(arg0, s32 **, 0x9AC));
    (*(s32 **) sp24)          = sp3C;
    M2C_FIELD(sp24, s32 *, 4) = 0x80;
    func_020055bc(sp34, sp24, temp_r2, 0x80);
    M2C_FIELD(arg0, s32 *, 0x6E8) = func_020078ac(&data_027e0118, sp3C, 2, 0x10, 0x2A, 3, 0x10, 0x100, 0, 0, 0xFFFF, 0, 0);
    func_0200c48c(M2C_FIELD(arg0, s32 *, 0x6E8), 1);
    if (M2C_FIELD(arg0, s32 *, 0x9DC) == 0) {
        temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x294;
        if (temp_r1 != 0) {
            var_r0 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 7, 0x39, 0, 1, 0, 0);
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x9DC) = var_r0;
        func_0200c48c(M2C_FIELD(arg0, s32 *, 0x9DC), 1);
        func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x9DC), 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x9E0) == 0) {
        temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x2BC;
        if (temp_r1_2 != 0) {
            var_r0_2 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0xDA, 0x5B, 0, 1, 0, 0);
        } else {
            var_r0_2 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x9E0) = var_r0_2;
        func_0200c48c(M2C_FIELD(arg0, s32 *, 0x9E0), 1);
        func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x9E0), 1);
    }
}
