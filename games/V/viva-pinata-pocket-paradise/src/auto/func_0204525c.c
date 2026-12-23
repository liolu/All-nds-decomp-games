/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_0201cd04();              /* extern */
M2C_UNK func_0201cd64();                      /* extern */
M2C_UNK func_02045634();                      /* extern */
M2C_UNK func_02070dfc();                      /* extern */
M2C_UNK func_02076fc8();                            /* extern */
M2C_UNK func_0207729c();                      /* extern */
M2C_UNK func_02078b34();                      /* extern */
M2C_UNK func_0207dcf4();                      /* extern */
M2C_UNK func_02083040();                      /* extern */
extern M2C_UNK data_020b0b1c;
extern M2C_UNK data_020b0b40;
extern M2C_UNK data_020c3afc;

void *func_0204525c(void *arg0) {
    s32 temp_r0;
    void *temp_r6;
    void *temp_r6_2;
    void *var_r4;
    void *var_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b0b1c;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b0b40;
    if (M2C_FIELD(arg0, s32 *, 0x270) != 0) {
        func_02076fc8();
        M2C_FIELD(arg0, s32 *, 0x270) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x274) != 0) {
        func_02076fc8();
        M2C_FIELD(arg0, s32 *, 0x274) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x278) != 0) {
        func_02076fc8();
        M2C_FIELD(arg0, s32 *, 0x278) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x27C) != 0) {
        func_02076fc8();
        M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x294) != 0) {
        func_02076fc8();
        M2C_FIELD(arg0, s32 *, 0x294) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x280) != 0) {
        func_02076fc8();
        M2C_FIELD(arg0, s32 *, 0x280) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x284) != 0) {
        func_02076fc8();
        M2C_FIELD(arg0, s32 *, 0x284) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x288) != 0) {
        func_02076fc8();
        M2C_FIELD(arg0, s32 *, 0x288) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28C) != 0) {
        func_02076fc8();
        M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x242) != 0) {
        if (M2C_FIELD(&data_020c3afc, s32 *, 0x44) != -1) {
            func_02078b34(arg0 + 0x7C);
        }
        if ((M2C_FIELD(&data_020c3afc, s32 *, 0x48) != -1) && (M2C_FIELD(&data_020c3afc, s32 *, 0x48) != 0x2953)) {
            func_02078b34(arg0 + 0x1B4);
        }
    }
    func_02045634(arg0);
    M2C_FIELD(&data_020c3afc, s32 *, 0x10) = 0;
    temp_r0                                = M2C_FIELD(arg0, s32 *, 0x264);
    if (temp_r0 != 0) {
        func_02004184(temp_r0 + 4, arg0 + 0x260);
    }
    var_r4 = M2C_FIELD(arg0, void **, 0x228);
    if (var_r4 != NULL) {
        do {
            temp_r6 = M2C_FIELD(var_r4, void **, 0x228);
            func_0201cd04(arg0 + 0x228, var_r4);
            if (var_r4 != NULL) {
                func_0207dcf4(var_r4);
                func_02083040(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_0201cd64(arg0 + 0x228);
    func_02070dfc(arg0 + 0x130);
    var_r4_2 = M2C_FIELD(arg0, void **, 0xF0);
    if (var_r4_2 != NULL) {
        do {
            temp_r6_2 = M2C_FIELD(var_r4_2, void **, 0x228);
            func_0201cd04(arg0 + 0xF0, var_r4_2);
            if (var_r4_2 != NULL) {
                func_0207dcf4(var_r4_2);
                func_02083040(var_r4_2);
            }
            var_r4_2 = temp_r6_2;
        } while (temp_r6_2 != NULL);
    }
    func_0201cd64(arg0 + 0xF0);
    func_0207729c(arg0);
    func_02083040(arg0);
    return arg0;
}
