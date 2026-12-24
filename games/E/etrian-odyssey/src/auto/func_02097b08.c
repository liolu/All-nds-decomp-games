#include "m2c.h"

s32 func_02036b14();                    /* extern */
M2C_UNK func_0203d450();                      /* extern */
M2C_UNK func_0204b170(); /* extern */
M2C_UNK func_0204bdb0();                     /* extern */
s32 func_0204bf08();       /* extern */
s16 func_02061ca8();  /* extern */
M2C_UNK func_02098018();                      /* extern */

void func_02097b08(void *arg0) {
    u32 temp_r1_2;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r1) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
        case 1:                                         /* switch 1 */
        case 2:                                         /* switch 1 */
        case 5:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 4:                                         /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, u32 *, 0x1C);
            switch (temp_r1_2) {                        /* switch 2 */
                case 3:                                     /* switch 2 */
                    break;
                default:                                    /* switch 2 */
                    break;
                case 0:                                     /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x14) = func_0204bf08(5, 3, 1);
                    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
                    break;
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x18) = func_0204bf08(3, 1, 1);
                    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
                    break;
                case 2:                                     /* switch 2 */
                    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x18) != 0) &&
                        (M2C_FIELD(arg0, u16 *, 0xC) != 0)) {
                        func_02098018(arg0);
                        func_0204bdb0(1);
                        func_0204b170(M2C_FIELD(arg0, s32 *, 0x18), -1, 1, 0, func_02036b14(6, 0x191));
                    }
                    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
                    break;
            }
            M2C_FIELD(arg0, s16 *, 0) = func_02061ca8(0x99, 0, 8, M2C_FIELD(arg0, s32 *, 8));
            if ((s32) M2C_FIELD(arg0, s32 *, 8) > 8) {
                M2C_FIELD(arg0, u8 *, 4)  = 1U;
                M2C_FIELD(arg0, s32 *, 8) = 0;
                M2C_FIELD(arg0, s16 *, 0) = 0;
            }
            break;
        case 3:                                         /* switch 1 */
        case 6:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0) = func_02061ca8(0, 0x99, 8, M2C_FIELD(arg0, s32 *, 8));
            if ((s32) M2C_FIELD(arg0, s32 *, 8) > 8) {
                if (M2C_FIELD(arg0, u8 *, 4) == 6) {
                    func_0203d450(arg0);
                } else if (M2C_FIELD(arg0, u16 *, 0xC) == 0) {
                    M2C_FIELD(arg0, u8 *, 4)  = 5U;
                    M2C_FIELD(arg0, s32 *, 8) = 0;
                } else {
                    M2C_FIELD(arg0, u8 *, 4)  = 4U;
                    M2C_FIELD(arg0, s32 *, 8) = 0;
                    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x18) != 0) &&
                        (M2C_FIELD(arg0, u16 *, 0xC) != 0)) {
                        func_02098018(arg0);
                        func_0204bdb0(1);
                        func_0204b170(M2C_FIELD(arg0, s32 *, 0x18), -1, 1, 0, func_02036b14(6, 0x191));
                    }
                }
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
