#include "m2c.h"

M2C_UNK func_02003620();    /* extern */
M2C_UNK func_02003680();    /* extern */
M2C_UNK func_020036e0();    /* extern */
M2C_UNK func_02003740();    /* extern */
M2C_UNK func_020037a0();    /* extern */
M2C_UNK func_02003800();    /* extern */
M2C_UNK func_02003860();    /* extern */
M2C_UNK func_020038c0();    /* extern */
M2C_UNK func_02005a7c();             /* extern */

void func_ov008_020cd0e8(void *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x811) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x804) > 0xFF) {
            M2C_FIELD(arg0, s32 *, 0x804) = 0xFF;
        }
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x80C);
        switch (temp_r0) {                          /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
                *(s32 *) 0x04000010 =
                    (M2C_FIELD(arg0, s32 *, 0x804) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x808) << 0x10));
                break;
            case 1:                                     /* switch 1 */
                *(s32 *) 0x04000014 =
                    (M2C_FIELD(arg0, s32 *, 0x804) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x808) << 0x10));
                break;
            case 2:                                     /* switch 1 */
                *(s32 *) 0x04000018 =
                    (M2C_FIELD(arg0, s32 *, 0x804) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x808) << 0x10));
                break;
            case 3:                                     /* switch 1 */
                *(s32 *) 0x0400001C =
                    (M2C_FIELD(arg0, s32 *, 0x804) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x808) << 0x10));
                break;
            case 4:                                     /* switch 1 */
                *(s32 *) 0x04001010 =
                    (M2C_FIELD(arg0, s32 *, 0x804) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x808) << 0x10));
                break;
            case 5:                                     /* switch 1 */
                *(s32 *) 0x04001014 =
                    (M2C_FIELD(arg0, s32 *, 0x804) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x808) << 0x10));
                break;
            case 6:                                     /* switch 1 */
                *(s32 *) 0x04001018 =
                    (M2C_FIELD(arg0, s32 *, 0x804) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x808) << 0x10));
                break;
            case 7:                                     /* switch 1 */
                *(s32 *) 0x0400101C =
                    (M2C_FIELD(arg0, s32 *, 0x804) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x808) << 0x10));
                break;
        }
        M2C_FIELD(arg0, u8 *, 0x811) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x810) == 0) {
        return;
    }
    func_02005a7c(arg0 + 4, 0x800);
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x80C);
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 0:                                         /* switch 2 */
            func_02003620(arg0 + 4, 0, 0x800);
            break;
        case 1:                                         /* switch 2 */
            func_020036e0(arg0 + 4, 0, 0x800);
            break;
        case 2:                                         /* switch 2 */
            func_020037a0(arg0 + 4, 0, 0x800);
            break;
        case 3:                                         /* switch 2 */
            func_02003860(arg0 + 4, 0, 0x800);
            break;
        case 4:                                         /* switch 2 */
            func_02003680(arg0 + 4, 0, 0x800);
            break;
        case 5:                                         /* switch 2 */
            func_02003740(arg0 + 4, 0, 0x800);
            break;
        case 6:                                         /* switch 2 */
            func_02003800(arg0 + 4, 0, 0x800);
            break;
        case 7:                                         /* switch 2 */
            func_020038c0(arg0 + 4, 0, 0x800);
            break;
    }
    M2C_FIELD(arg0, u8 *, 0x810) = 0U;
}
