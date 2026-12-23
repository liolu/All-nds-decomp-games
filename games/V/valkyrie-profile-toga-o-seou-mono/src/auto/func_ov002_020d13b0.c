#include "m2c.h"

M2C_UNK func_ov002_020d4978();       /* extern */
s32 func_ov002_020eb728();                    /* extern */
M2C_UNK func_ov002_020ecb14();                /* extern */
extern M2C_UNK data_020bcc00;

s32 func_ov002_020d13b0(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    u8 temp_r0;
    void *temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x11B) == 0) {
        if ((u32) M2C_FIELD(arg0, u8 *, 0x176) >= 3U) {
            var_r0 = 0xF;
        } else {
            var_r0 = 0x3C;
        }
        M2C_FIELD(arg0, s32 *, 0x104) = var_r0;
        temp_r0                       = M2C_FIELD(arg0, u8 *, 0x176);
        if (((u32) temp_r0 >= 3U) || (M2C_FIELD((arg0 + temp_r0), s8 *, 0x190) == -1)) {
            M2C_FIELD(arg0, s8 *, 0x11D) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x11D) = 1;
        }
        if (func_ov002_020eb728(arg0 + 0x1C4) != 1) {
            temp_r5 = M2C_FIELD(arg0, void **, 0x20);
            func_ov002_020ecb14(temp_r5);
            M2C_FIELD(temp_r5, s16 *, 0xB2) = 0;
            M2C_FIELD(temp_r5, s8 *, 0x78)  = 1;
        }
        M2C_FIELD(arg0, u8 *, 0x11B) = (u8) (M2C_FIELD(arg0, u8 *, 0x11B) + 1);
    } else {
        if (M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), u8 *, 0xBED) != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0x104) = (s32) (M2C_FIELD(arg0, s32 *, 0x104) - 1);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x104) <= 0) {
            M2C_FIELD(arg0, s8 *, 0x11D) = 0;
            func_ov002_020d4978(arg0, 3);
        }
    }
    return 0;
}
