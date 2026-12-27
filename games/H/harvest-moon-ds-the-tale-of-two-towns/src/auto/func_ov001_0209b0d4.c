/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa55c();                /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02097e08();                      /* extern */
M2C_UNK func_ov001_02099840();                    /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_0209a37c(); /* extern */
M2C_UNK func_ov001_0209b444();                      /* extern */
M2C_UNK func_ov001_0209b7b4();                      /* extern */
extern void *data_ov001_021715f0;

void func_ov001_0209b0d4(void) {
    s32 temp_r0;
    u32 temp_r0_2;
    void *temp_r4;

    temp_r4 = data_ov001_021715f0;
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0xC);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            if (M2C_FIELD(temp_r4, s32 *, 0x10) == 1) {
                func_01ffa55c(func_ov001_020998bc(), 0);
                func_ov001_0209a37c(func_ov001_020998bc(), 5, 0xD0, 0x58);
                func_ov001_0209a37c(func_ov001_020998bc(), 6, 0xD0, 0x70);
            }
            if (func_0200b8f8() != 0) {
                M2C_FIELD(temp_r4, s32 *, 0xC) = 1;
            }
            return;
        case 1:                                         /* switch 1 */
            func_ov001_02097e08();
            temp_r0_2 = M2C_FIELD(temp_r4, u32 *, 0x14);
            switch (temp_r0_2) {                        /* switch 2 */
                case 0:                                     /* switch 2 */
                case 1:                                     /* switch 2 */
                case 3:                                     /* switch 2 */
                case 4:                                     /* switch 2 */
                case 5:                                     /* switch 2 */
                case 6:                                     /* switch 2 */
                case 8:                                     /* switch 2 */
                case 9:                                     /* switch 2 */
                case 11:                                    /* switch 2 */
                    break;
                default:                                    /* switch 2 */
                    break;
                case 2:                                     /* switch 2 */
                    func_ov001_0209b7b4();
                    break;
                case 7:                                     /* switch 2 */
                case 10:                                    /* switch 2 */
                    func_ov001_0209b444();
                    M2C_FIELD(temp_r4, u32 *, 0x14)  = 1U;
                    M2C_FIELD(temp_r4, s32 *, 0x130) = 1;
                    break;
            }
            M2C_FIELD(temp_r4, s32 *, 0xC) = 2;
            func_0200ae8c(1);
            func_0200b514(1, 2);
            return;
        case 2:                                         /* switch 1 */
            if (M2C_FIELD(temp_r4, s32 *, 0x14) == 1) {
                func_01ffa55c(func_ov001_020998bc(), 0);
                func_ov001_0209a37c(func_ov001_020998bc(), 5, 0xD0, 0x58);
                func_ov001_0209a37c(func_ov001_020998bc(), 6, 0xD0, 0x70);
            }
            if (func_0200b8f8() == 0) {
                return;
            }
            func_ov001_02099840((u8) M2C_FIELD(temp_r4, u32 *, 0x14));
            return;
    }
}
