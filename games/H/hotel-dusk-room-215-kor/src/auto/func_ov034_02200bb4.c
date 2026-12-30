#include "m2c.h"

M2C_UNK func_02026cd8(); /* extern */
M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026f14();             /* extern */
M2C_UNK func_02027654();             /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02082270();              /* extern */
f32 func_020261e4(void *, s16);
f32 func_02026208(void *, s16);
M2C_UNK func_ov034_021fdef0();                /* extern */
M2C_UNK func_ov034_021fdf54();                /* extern */
M2C_UNK func_ov034_021fe648();                /* extern */
M2C_UNK func_ov034_021fe868();                /* extern */
M2C_UNK func_ov034_02200e84();                /* extern */
M2C_UNK func_ov034_02200f18();                /* extern */
extern M2C_UNK data_0210c074;

s32 func_ov034_02200bb4(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2ac);
    var_r4  = 0;
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2ac) = 1;
            func_02027698(arg0 + 0xC, 0x3C);
            break;
        case 1:                                         /* switch 1 */
            if (func_02082270(&data_0210c074, 0) != 0) {
                if (M2C_FIELD(arg0, s16 *, 0x2AA) == 2 && (u16) (s16) (M2C_FIELD(arg0, s16 *, 0x2AE) - 7) <= 2) {
                    M2C_FIELD(arg0, u8 *, 0x300)   = 0;
                    M2C_FIELD(arg0, s32 *, 0xAB4)  = 0;
                    M2C_FIELD(arg0, s32 *, 0xB4C)  = 0;
                    M2C_FIELD(arg0, s16 *, 0x2B6)  = 0;
                    M2C_FIELD(arg0, s16 *, 0x2B0)  = 0;
                    M2C_FIELD(arg0, f32 *, 0x1054) = 0.02f;
                    M2C_FIELD(arg0, f32 *, 0x1058) = -0.03f;
                    M2C_FIELD(arg0, f32 *, 0x105C) = func_02026208(arg0 + 0xC, 4) / 100.0f;
                    M2C_FIELD(arg0, f32 *, 0xB74)  = 1.0f;
                    M2C_FIELD(arg0, s32 *, 0xB50) =
                        (s32) (func_020261e4(arg0 + 0xC, 0x30) > 0.0f ? 0.5f + 4096.0f * func_020261e4(arg0 + 0xC, 0x30)
                                                                      : 4096.0f * func_020261e4(arg0 + 0xC, 0x30) - 0.5f);
                    M2C_FIELD(arg0, s32 *, 0xB54) =
                        (s32) (func_02026208(arg0 + 0xC, 0x60) > 0.0f ? 0.5f + 4096.0f * func_02026208(arg0 + 0xC, 0x60)
                                                                      : 4096.0f * func_02026208(arg0 + 0xC, 0x60) - 0.5f);
                    M2C_FIELD(arg0, s32 *, 0xB58) = 0x9000;
                    M2C_FIELD(arg0, s32 *, 0xB6C) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2AE) = -1;
                    M2C_FIELD(arg0, s16 *, 0x2AA) = -1;
                }
                if (M2C_FIELD(arg0, s16 *, 0x2b2) == -1) {
                    var_r4 = 2;
                } else {
                    func_ov034_021fdef0(arg0);
                    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2b2);
                    switch (temp_r0_2) {                /* switch 2 */
                        default:                            /* switch 2 */
                            break;
                        case 2:                             /* switch 2 */
                            func_ov034_02200e84(arg0);
                            func_ov034_021fdf54(arg0);
                            func_02026e98(arg0 + 0xC, -1);
                            break;
                        case 1:                             /* switch 2 */
                            func_ov034_02200f18(arg0);
                            func_ov034_021fe648(arg0);
                            func_02026e98(arg0 + 0xC, -1);
                            break;
                        case 3:                             /* switch 2 */
                            func_ov034_02200e84(arg0);
                            func_ov034_021fe868(arg0);
                            func_02026f14(arg0 + 0xC, 5);
                            func_02026cd8(arg0 + 0xC, 0x10, 5, 0, -1);
                            func_02026e98(arg0 + 0xC, -1);
                            break;
                        case 4:                             /* switch 2 */
                            func_ov034_02200f18(arg0);
                            func_ov034_021fe648(arg0);
                            break;
                    }
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
                    M2C_FIELD(arg0, s16 *, 0x2b4) = (s16) M2C_FIELD(arg0, s16 *, 0x2b2);
                    func_02027654(arg0 + 0xC, 0x3C);
                }
            }
            break;
    }
    return var_r4;
}
