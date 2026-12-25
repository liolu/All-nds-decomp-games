/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02065484();
s32 func_020654f8();
s32 func_02064ee0();
void func_02079428();
s32 func_0204e3a0();                             /* extern */
extern s32 data_020b8bf0;

s32 func_02079254(s32 arg0, s32 arg1) {
    M2C_UNK saved_reg_r4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 var_r4;
    u8 temp_r0;
    u8 temp_r0_5;

    var_r4 = saved_reg_r4;
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x2F) << 0x1F) >> 0x1F) != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x2D);
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            M2C_FIELD(arg0, u16 *, 0x24) = 0x80U;
            M2C_FIELD(arg0, u16 *, 0x26) = 0x80U;
            break;
        case 2:                                         /* switch 1 */
            M2C_FIELD(arg0, u16 *, 0x24) = 0x80U;
            M2C_FIELD(arg0, u16 *, 0x26) = 0x40U;
            break;
        case 3:                                         /* switch 1 */
            M2C_FIELD(arg0, u16 *, 0x24) = 0x40U;
            M2C_FIELD(arg0, u16 *, 0x26) = 0x40U;
            break;
        case 4:                                         /* switch 1 */
            M2C_FIELD(arg0, u16 *, 0x24) = 0x20U;
            M2C_FIELD(arg0, u16 *, 0x26) = 0x20U;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = func_02065484(arg1, (s32) M2C_FIELD(arg0, u16 *, 0x24), (s32) M2C_FIELD(arg0, u16 *, 0x26));
    M2C_FIELD(arg0, s32 *, 0x20) = func_020654f8(arg1);
    temp_r0_2                    = func_02064ee0(data_020b8bf0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8),
                                                 (s32) M2C_FIELD(arg0, u16 *, 0x24), (s32) M2C_FIELD(arg0, u16 *, 0x26), arg1, 0);
    M2C_FIELD(arg0, s32 *, 0xC)  = temp_r0_2;
    if ((temp_r0_2 != 0) && (M2C_FIELD(*(M2C_UNK *) temp_r0_2, s32(**)(s32, M2C_UNK), 0x1C)(temp_r0_2, 0) != 0) &&
        ((M2C_FIELD(arg0, s32 *, 0x1C) == 0) ||
         (temp_r0_3 = func_0204e3a0(), M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_3, (temp_r0_3 != 0))) &&
        ((M2C_FIELD(arg0, s32 *, 0x20) == 0) ||
         (temp_r0_4 = func_0204e3a0(), M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_4, (temp_r0_4 != 0)))) {
        temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x2E);
        switch (temp_r0_5) {                        /* switch 2 */
            default:                                    /* switch 2 */
                break;
            case 1:                                     /* switch 2 */
                var_r4 = 0x4000;
                break;
            case 2:                                     /* switch 2 */
                var_r4 = 0x2000;
                break;
            case 3:                                     /* switch 2 */
                var_r4 = 0x1000;
                break;
            case 4:                                     /* switch 2 */
                var_r4 = 0x400;
                break;
            case 0:                                     /* switch 2 */
                var_r4 = 0;
                break;
        }
        if ((var_r4 == 0) || (temp_r0_6 = func_0204e3a0(var_r4), M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_6, (temp_r0_6 != 0))) {
            M2C_FIELD(arg0, u8 *, 0x2F) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2F) & ~1) | 1);
            return 1;
        }
    }
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2F) & ~1) | 1);
    func_02079428(arg0);
    return 0;
}
