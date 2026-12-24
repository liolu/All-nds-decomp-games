#include "m2c.h"

M2C_UNK func_0200ad80();              /* extern */
M2C_UNK func_020c02d4();                            /* extern */
M2C_UNK func_020c032c();           /* extern */
M2C_UNK func_020c03a0();                            /* extern */
extern M2C_UNK data_020fdb18;

void func_02092d54(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;

    func_020c03a0();
    func_020c032c(M2C_FIELD(arg0, s32 *, 0x2D8), M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2E0) * 4)), s32 *, 0x2F0), 0x40);
    func_020c02d4();
    M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x2E0)), s8 *, 0x2E4) = 1;
    M2C_FIELD(arg0, s32 *, 0x2DC)                                  = (s32) M2C_FIELD(arg0, s32 *, 0x2E0);
    M2C_FIELD(arg0, s32 *, 0x2E0)                                  = (s32) (1 - M2C_FIELD(arg0, s32 *, 0x2E0));
    if (M2C_FIELD(arg0, s16 *, 0x258) != 0) {
        M2C_FIELD(arg0, s16 *, 0x84)  = (s16) M2C_FIELD(arg0, s16 *, 0x82);
        M2C_FIELD(arg0, s16 *, 0x82)  = (s16) M2C_FIELD(arg0, s16 *, 0x86);
        M2C_FIELD(arg0, s16 *, 0x258) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x234) & 1) {
        if ((M2C_FIELD(arg0, u8 *, 0x2E4) != 0) && (M2C_FIELD(arg0, u8 *, 0x2E5) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x228) = 0xA;
            M2C_FIELD(arg0, s32 *, 0x238) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x228) = 0xC;
        }
        M2C_FIELD(arg0, s32 *, 0x320) = 1;
    } else {
        M2C_FIELD(arg0, u32 *, 0x324) = (u32) (M2C_FIELD(arg0, u32 *, 0x324) + 1);
        M2C_FIELD(arg0, u32 *, 0x328) = (u32) (M2C_FIELD(arg0, u32 *, 0x328) + 1);
        temp_r2                       = M2C_FIELD(arg0, void **, 0x2C4);
        if (temp_r2 != NULL) {
            if ((u32) M2C_FIELD(arg0, u32 *, 0x324) >= (u32) M2C_FIELD(temp_r2, u32 *, 4)) {
                M2C_FIELD(arg0, u32 *, 0x324) =
                    (u32) ((M2C_FIELD(temp_r2, u16 *, 0x18) - M2C_FIELD(temp_r2, u16 *, 0x14)) + 1);
            }
            temp_r2_2 = M2C_FIELD(arg0, void **, 0x2C4);
            if ((u32) M2C_FIELD(arg0, u32 *, 0x328) >= (u32) M2C_FIELD(temp_r2_2, u32 *, 4)) {
                M2C_FIELD(arg0, u32 *, 0x328) =
                    (u32) ((M2C_FIELD(temp_r2_2, u16 *, 0x18) - M2C_FIELD(temp_r2_2, u16 *, 0x14)) + 1);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x228) = 0xC;
    }
    M2C_FIELD(arg0, s8 *, 0x2F9) = 1;
    func_0200ad80(&data_020fdb18, M2C_FIELD(arg0, s32 *, 0x224));
    M2C_FIELD(arg0, s8 *, 0x2FA) = 0;
}
