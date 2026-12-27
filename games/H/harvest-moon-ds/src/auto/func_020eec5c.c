/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020bbcb4();                         /* extern */
M2C_UNK func_020eefd0();                      /* extern */
M2C_UNK func_020ef22c();                      /* extern */
M2C_UNK func_020efc20();                      /* extern */
M2C_UNK func_020f0254();                      /* extern */
M2C_UNK func_020f0a7c();                      /* extern */
M2C_UNK func_020faba4();                 /* extern */
extern s8 *data_021c8c5c;
extern u8 data_022c204c;

s32 func_020eec5c(s8 *arg0, s32 arg1) {
    s8 temp_r0;
    s8 temp_r0_2;
    s8 temp_r0_3;

    if (M2C_FIELD(arg0, u8 *, 2) == 0) {
        if (data_022c204c == 0) {
            func_020bbcb4(M2C_FIELD(arg0, s32 *, 0x18));
            if (((u32) (M2C_FIELD(data_021c8c5c, u16 *, 0x61F0) << 0x1F) >> 0x1F) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
                    return 1;
                }
                M2C_FIELD(data_021c8c5c, s16 *, 0x1C) = 0x18D;
                M2C_FIELD(data_021c8c5c, s8 *, 0x1E)  = 0;
                M2C_FIELD(data_021c8c5c, u8 *, 0x1F)  = (u8) M2C_FIELD(arg0, u8 *, 0x2D);
                temp_r0                               = M2C_FIELD(data_021c8c5c, s8 *, 0xFE1);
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
        if ((data_022c204c == 2) && (((u32) (M2C_FIELD(data_021c8c5c, u16 *, 0x61F4) << 0x1F) >> 0x1F) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
                return 1;
            }
            M2C_FIELD(data_021c8c5c, s16 *, 0x1C) = 0x18E;
            M2C_FIELD(data_021c8c5c, s8 *, 0x1E)  = 0;
            M2C_FIELD(data_021c8c5c, u8 *, 0x1F)  = (u8) M2C_FIELD(arg0, u8 *, 0x2D);
            temp_r0_2                             = M2C_FIELD(data_021c8c5c, s8 *, 0xFE1);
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
        if ((data_022c204c == 4) && (((u32) (M2C_FIELD(data_021c8c5c, u16 *, 0x61EC) << 0x1F) >> 0x1F) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
                return 1;
            }
            M2C_FIELD(data_021c8c5c, s16 *, 0x1C) = 0xF;
            M2C_FIELD(data_021c8c5c, s8 *, 0x1E)  = 1;
            M2C_FIELD(data_021c8c5c, u8 *, 0x1F)  = (u8) M2C_FIELD(arg0, u8 *, 0x2D);
            temp_r0_3                             = M2C_FIELD(data_021c8c5c, s8 *, 0xFE1);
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
            func_020faba4(arg0 + 0x28);
            M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        } else {
            func_020faba4(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x24));
        }
        switch (data_022c204c) {
            case 0:
                func_020eefd0(arg0);
                break;
            case 2:
                func_020ef22c(arg0);
                break;
            case 3:
                func_020efc20(arg0);
                break;
            case 4:
                func_020f0254(arg0);
                break;
            case 5:
                func_020f0a7c(arg0);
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
