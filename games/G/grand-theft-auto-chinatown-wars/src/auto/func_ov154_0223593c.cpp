/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02054648(...);
void func_ov154_02235d50(...);
void func_0200c420(...);
void func_02007ac4(...);
void func_ov154_02235be4(...);
void func_020515b8(...);
void func_0206fdc0(...);
void func_ov154_02236628(...);
void func_ov154_022363ec(...);
void func_ov154_02236448(...);
void func_ov154_0223648c(...);
void func_ov154_022366b4(...);
void func_ov154_02236104(...);
s32 func_020a149c(...);
s32 _u32_div_f(...);
extern M2C_UNK data_0217212c;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021eca10;
extern M2C_UNK data_027e0118;
extern s32 data_027e02cc;
extern M2C_UNK data_ov000_0221c3f8;
extern M2C_UNK data_ov000_0221eb78;
extern M2C_UNK data_ov000_0221eb94;

void func_ov154_0223593c(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r6;
    s32 var_r4;
    s8 temp_r2;
    u8 temp_r0;
    u8 temp_r1;

    func_02054648(arg0);
    if ((u32) (M2C_FIELD(&data_021e273c, s32 *, 0x18) - 7) <= 3U) {
        func_ov154_02235d50(arg0);
    }
    temp_r1 = (u8) (M2C_FIELD(arg0, u8 *, 0x4A4));
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x4A4) = (u8) ((u8) (temp_r1 - 1));
        temp_r0                      = (u8) (M2C_FIELD(arg0, u8 *, 0x4A4));
        if (temp_r0 != 0) {
            if ((u32) temp_r0 < 0x55U) {
                if ((M2C_FIELD(&data_0217212c, s32 *, 0x4C) != 0) && (M2C_FIELD(&data_0217212c, s32 *, 0x50) == 0) &&
                    (M2C_FIELD(&data_0217212c, s32 *, 0x58) == 0)) {
                    var_r0 = (s32) (1);
                } else {
                    var_r0 = (s32) (0);
                }
                if (var_r0 != 0) {
                    goto block_11;
                }
            }
        } else {
        block_11:
            M2C_FIELD(arg0, u8 *, 0x4A4) = (u8) (0U);
            temp_r0_2                    = (s32) (M2C_FIELD(arg0, s32 *, 0x49C));
            if (temp_r0_2 != 0) {
                func_0200c420(temp_r0_2, 0);
            }
            temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x4A0));
            if (temp_r1_2 != 0) {
                func_02007ac4((s32) &data_027e0118, temp_r1_2, 1);
                M2C_FIELD(arg0, s32 *, 0x4A0) = (s32) (0);
            }
        }
    }
    temp_r2 = (s8) (M2C_FIELD(arg0, s8 *, 0x464));
    if (((s32) temp_r2 > 0) && (M2C_FIELD(&data_021e1b7c, u8 *, 4) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x464) = (s8) ((s8) (temp_r2 - 1));
        if (M2C_FIELD(arg0, s8 *, 0x464) == 0) {
            if (M2C_FIELD(arg0, s8 *, 0x466) != 0) {
                func_ov154_02235be4(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x465));
                M2C_FIELD(arg0, s8 *, 0x465) += 1;
                if ((s32) M2C_FIELD(arg0, s8 *, 0x465) >= 5) {
                    M2C_FIELD(arg0, s8 *, 0x466) = (s8) (0);
                } else {
                    M2C_FIELD(arg0, s8 *, 0x464) = (s8) (0xF);
                }
            } else {
                func_020515b8((s32) &data_021e1a3c, M2C_FIELD(arg0, s32 *, 0xA0), 0, 0, 0, 0);
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
        M2C_FIELD(arg0, s32 *, 0xA8) -= 1;
        if ((M2C_FIELD(arg0, s32 *, 0xA8) == 0) && (M2C_FIELD(&data_021e263c, s32 *, 0x18) != 0)) {
            func_0206fdc0(M2C_FIELD(&data_021e263c, s32 *, 0x18), 5);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x4B6) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x4B0) != 0) {
            func_ov154_02236628(arg0);
        } else if (M2C_FIELD(arg0, u8 *, 0x4B1) != 0) {
            func_ov154_022363ec(arg0);
        } else if (M2C_FIELD(arg0, u8 *, 0x4B2) != 0) {
            func_ov154_02236448(arg0);
        } else if (M2C_FIELD(arg0, u8 *, 0x4B4) != 0) {
            func_ov154_0223648c(arg0);
        } else if (M2C_FIELD(arg0, u8 *, 0x4B5) != 0) {
            func_ov154_022366b4(arg0);
        } else if (M2C_FIELD(arg0, u8 *, 0x4B3) != 0) {
            func_ov154_02236104(arg0, M2C_FIELD(arg0, s32 *, 0x4B8));
        }
    } else {
        M2C_FIELD(arg0, u32 *, 0x4BC) += 1;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x4BC) > 3U) {
            M2C_FIELD(arg0, u8 *, 0x4B6)  = (u8) (0U);
            M2C_FIELD(arg0, u32 *, 0x4BC) = (u32) (0U);
        }
    }
    var_r6 = (s32) (0);
    var_r4 = (s32) (1);
    if ((func_020a149c((s32) &data_ov000_0221eb94) == 0) && (M2C_FIELD(&data_ov000_0221c3f8, u8 *, 1) == 0)) {
        var_r4 = (s32) (0);
    }
    if ((var_r4 != 0) && (M2C_FIELD(&data_ov000_0221eb78, s32 *, 0x2C) == 0x346)) {
        var_r6 = (s32) (1);
    }
    if ((var_r6 == 0) && (M2C_FIELD(arg0, s8 *, 0x466) == 0) && (M2C_FIELD(&data_021eca10, u8 *, 2) == 0) &&
        (M2C_FIELD(arg0, u8 *, 0x4B1) == 0) && (M2C_FIELD(arg0, u8 *, 0x4B0) == 0) && (M2C_FIELD(arg0, u8 *, 0x4B2) == 0) &&
        (M2C_FIELD(arg0, u8 *, 0x4B4) == 0) && (M2C_FIELD(arg0, u8 *, 0x4B5) == 0) && (M2C_FIELD(arg0, u8 *, 0x4B3) == 0) &&
        (M2C_FIELD(arg0, u8 *, 0x4B6) == 0) && (((u32) (data_027e02cc) % (u32) (0x1E)) >= 0xFU)) {
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x4A8), 1);
        return;
    }
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x4A8), 0);
}
}
