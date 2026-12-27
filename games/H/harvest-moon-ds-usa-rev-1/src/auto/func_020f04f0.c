#include "m2c.h"

M2C_UNK func_020bcaa0();                         /* extern */
M2C_UNK func_020f0864();                      /* extern */
M2C_UNK func_020f0ac0();                      /* extern */
M2C_UNK func_020f14b4();                      /* extern */
M2C_UNK func_020f1ae8();                      /* extern */
M2C_UNK func_020f2310();                      /* extern */
M2C_UNK func_020fc5ac();                 /* extern */
extern s8 *data_021cba20;
extern u8 data_022c4e10;

s32 func_020f04f0(s8 *arg0, s32 arg1) {
    s8 temp_r0;
    s8 temp_r0_2;
    s8 temp_r0_3;

    if (M2C_FIELD(arg0, u8 *, 2) == 0) {
        if (data_022c4e10 == 0) {
            func_020bcaa0(M2C_FIELD(arg0, s32 *, 0x18));
            if (((u32) (M2C_FIELD(data_021cba20, u16 *, 0x61F0) << 0x1F) >> 0x1F) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
                    return 1;
                }
                M2C_FIELD(data_021cba20, s16 *, 0x1C) = 0x18D;
                M2C_FIELD(data_021cba20, s8 *, 0x1E)  = 0;
                M2C_FIELD(data_021cba20, u8 *, 0x1F)  = (u8) M2C_FIELD(arg0, u8 *, 0x2D);
                temp_r0                               = M2C_FIELD(data_021cba20, s8 *, 0xFE1);
                switch (temp_r0) {                  /* switch 2 */
                    default:                            /* switch 2 */
                        break;
                    case 0:                             /* switch 2 */
                        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
                        break;
                    case 1:                             /* switch 2 */
                        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
                        break;
                    case 2:                             /* switch 2 */
                        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
                        break;
                    case 3:                             /* switch 2 */
                        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
                        break;
                }
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) << 0xC);
                M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) << 0xC);
            }
        }
        if ((data_022c4e10 == 2) && (((u32) (M2C_FIELD(data_021cba20, u16 *, 0x61F4) << 0x1F) >> 0x1F) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
                return 1;
            }
            M2C_FIELD(data_021cba20, s16 *, 0x1C) = 0x18E;
            M2C_FIELD(data_021cba20, s8 *, 0x1E)  = 0;
            M2C_FIELD(data_021cba20, u8 *, 0x1F)  = (u8) M2C_FIELD(arg0, u8 *, 0x2D);
            temp_r0_2                             = M2C_FIELD(data_021cba20, s8 *, 0xFE1);
            switch (temp_r0_2) {                /* switch 3 */
                default:                            /* switch 3 */
                    break;
                case 0:                             /* switch 3 */
                    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
                    break;
                case 1:                             /* switch 3 */
                    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
                    break;
                case 2:                             /* switch 3 */
                    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
                    break;
                case 3:                             /* switch 3 */
                    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
                    break;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) << 0xC);
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) << 0xC);
        }
        if ((data_022c4e10 == 4) && (((u32) (M2C_FIELD(data_021cba20, u16 *, 0x61EC) << 0x1F) >> 0x1F) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
                return 1;
            }
            M2C_FIELD(data_021cba20, s16 *, 0x1C) = 0xF;
            M2C_FIELD(data_021cba20, s8 *, 0x1E)  = 1;
            M2C_FIELD(data_021cba20, u8 *, 0x1F)  = (u8) M2C_FIELD(arg0, u8 *, 0x2D);
            temp_r0_3                             = M2C_FIELD(data_021cba20, s8 *, 0xFE1);
            switch (temp_r0_3) {                /* switch 4 */
                default:                            /* switch 4 */
                    break;
                case 0:                             /* switch 4 */
                    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
                    break;
                case 1:                             /* switch 4 */
                    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
                    break;
                case 2:                             /* switch 4 */
                    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
                    break;
                case 3:                             /* switch 4 */
                    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
                    break;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) << 0xC);
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) << 0xC);
        }
        return 1;
    } else {
        if (arg1 != 0) {
            func_020fc5ac(arg0 + 0x28);
            M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        } else {
            func_020fc5ac(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x24));
        }
        switch (data_022c4e10) {
            case 0:
                func_020f0864(arg0);
                break;
            case 2:
                func_020f0ac0(arg0);
                break;
            case 3:
                func_020f14b4(arg0);
                break;
            case 4:
                func_020f1ae8(arg0);
                break;
            case 5:
                func_020f2310(arg0);
                break;
            default:
                return 1;
        }
        if (M2C_FIELD(arg0, u8 *, 2) != 0) {
            M2C_FIELD(arg0, u8 *, 2) -= 1;
            return 0;
        }
        return 0;
    }
}
