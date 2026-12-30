#include "m2c.h"

M2C_UNK func_02027334(); /* extern */
M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02027570();             /* extern */
M2C_UNK func_02027c78();             /* extern */
M2C_UNK func_02027cbc();             /* extern */
s32 func_02082d64();              /* extern */
f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
M2C_UNK func_ov034_02200944();                /* extern */
M2C_UNK func_ov034_022009a8();                /* extern */
M2C_UNK func_ov034_0220109c();                /* extern */
M2C_UNK func_ov034_022012bc();                /* extern */
M2C_UNK func_ov034_022039fc();                /* extern */
M2C_UNK func_ov034_02203a90();                /* extern */
extern M2C_UNK data_0210f110;

s32 func_ov034_0220372c(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2ac);
    var_r4  = 0;
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2ac) = 1;
            func_02027cbc(arg0 + 0xC, 0x3C);
            break;
        case 1:                                         /* switch 1 */
            if (func_02082d64(&data_0210f110, 0) != 0) {
                if (M2C_FIELD(arg0, s16 *, 0x2AA) == 2 && (u16) (s16) (M2C_FIELD(arg0, s16 *, 0x2AE) - 7) <= 2) {
                    M2C_FIELD(arg0, u8 *, 0x300)   = 0;
                    M2C_FIELD(arg0, s32 *, 0xAB4)  = 0;
                    M2C_FIELD(arg0, s32 *, 0xB4C)  = 0;
                    M2C_FIELD(arg0, s16 *, 0x2B6)  = 0;
                    M2C_FIELD(arg0, s16 *, 0x2B0)  = 0;
                    M2C_FIELD(arg0, f32 *, 0x1054) = 0.02f;
                    M2C_FIELD(arg0, f32 *, 0x1058) = -0.03f;
                    M2C_FIELD(arg0, f32 *, 0x105C) = func_02026864(arg0 + 0xC, 4) / 100.0f;
                    M2C_FIELD(arg0, f32 *, 0xB74)  = 1.0f;
                    M2C_FIELD(arg0, s32 *, 0xB50) =
                        (s32) (func_02026840(arg0 + 0xC, 0x30) > 0.0f ? 0.5f + 4096.0f * func_02026840(arg0 + 0xC, 0x30)
                                                                      : 4096.0f * func_02026840(arg0 + 0xC, 0x30) - 0.5f);
                    M2C_FIELD(arg0, s32 *, 0xB54) =
                        (s32) (func_02026864(arg0 + 0xC, 0x60) > 0.0f ? 0.5f + 4096.0f * func_02026864(arg0 + 0xC, 0x60)
                                                                      : 4096.0f * func_02026864(arg0 + 0xC, 0x60) - 0.5f);
                    M2C_FIELD(arg0, s32 *, 0xB58) = 0x9000;
                    M2C_FIELD(arg0, s32 *, 0xB6C) = 0;
                    M2C_FIELD(arg0, s16 *, 0x2AE) = -1;
                    M2C_FIELD(arg0, s16 *, 0x2AA) = -1;
                }
                if (M2C_FIELD(arg0, s16 *, 0x2b2) == -1) {
                    var_r4 = 2;
                } else {
                    func_ov034_02200944(arg0);
                    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x2b2);
                    switch (temp_r0_2) {                /* switch 2 */
                        default:                            /* switch 2 */
                            break;
                        case 2:                             /* switch 2 */
                            func_ov034_022039fc(arg0);
                            func_ov034_022009a8(arg0);
                            func_020274f4(arg0 + 0xC, -1);
                            break;
                        case 1:                             /* switch 2 */
                            func_ov034_02203a90(arg0);
                            func_ov034_0220109c(arg0);
                            func_020274f4(arg0 + 0xC, -1);
                            break;
                        case 3:                             /* switch 2 */
                            func_ov034_022039fc(arg0);
                            func_ov034_022012bc(arg0);
                            func_02027570(arg0 + 0xC, 5);
                            func_02027334(arg0 + 0xC, 0x10, 5, 0, -1);
                            func_020274f4(arg0 + 0xC, -1);
                            break;
                        case 4:                             /* switch 2 */
                            func_ov034_02203a90(arg0);
                            func_ov034_0220109c(arg0);
                            break;
                    }
                    M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
                    M2C_FIELD(arg0, s16 *, 0x2b4) = (s16) M2C_FIELD(arg0, s16 *, 0x2b2);
                    func_02027c78(arg0 + 0xC, 0x3C);
                }
            }
            break;
    }
    return var_r4;
}
