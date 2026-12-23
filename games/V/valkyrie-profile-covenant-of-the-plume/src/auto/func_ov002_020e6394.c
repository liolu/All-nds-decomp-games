#include "m2c.h"

M2C_UNK func_ov002_020e019c();              /* extern */
M2C_UNK func_ov002_020e0210();          /* extern */
M2C_UNK func_ov002_020e0280(); /* extern */
M2C_UNK func_ov002_020e030c();          /* extern */
extern M2C_UNK data_020bcc00;

void func_ov002_020e6394(void *arg0) {
    M2C_UNK var_r4;
    u16 temp_r0_2;
    u16 temp_r2;
    u8 temp_r0;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x180) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x9F7);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, u8 *, 0x9F7) = (u8) (temp_r0 - 1);
        return;
    }
    temp_r2 = M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), u16 *, 0x26A);
    M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), u16 *, 0x26A) =
        (u16) M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), u16 *, 0x268);
    M2C_FIELD(arg0, u16 *, 0x26) = temp_r2;
    temp_r0_2                    = M2C_FIELD(arg0, u16 *, 0x28);
    if (temp_r0_2 == temp_r2) {
        return;
    }
    if (temp_r2 != 0) {
        if ((u32) temp_r0_2 < (u32) temp_r2) {
            M2C_FIELD(arg0, u16 *, 0x28) = (u16) (temp_r0_2 + 1);
        } else {
            M2C_FIELD(arg0, u16 *, 0x28) = temp_r2;
        }
        M2C_FIELD(arg0, u8 *, 0x9F7) = 2U;
        func_ov002_020e0210(M2C_FIELD(arg0, s32 *, 0x180), 0x40000000);
        func_ov002_020e0280(M2C_FIELD(arg0, s32 *, 0x180), 1, 0);
        var_r4 = 1;
    } else {
        M2C_FIELD(arg0, u16 *, 0x28) = 0U;
        func_ov002_020e0210(M2C_FIELD(arg0, s32 *, 0x180), 0);
    }
    func_ov002_020e019c(M2C_FIELD(arg0, s32 *, 0x180), M2C_FIELD(arg0, u16 *, 0x28));
    func_ov002_020e030c(M2C_FIELD(arg0, s32 *, 0x180), var_r4);
}
