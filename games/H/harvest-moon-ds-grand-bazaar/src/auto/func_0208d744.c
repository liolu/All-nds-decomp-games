#include "m2c.h"

M2C_UNK func_01ff83b0();                /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b7f0();            /* extern */
s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0205a06c();                          /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0208da1c();                            /* extern */
M2C_UNK func_0208ddcc();                            /* extern */
M2C_UNK func_0208f358();                            /* extern */
extern void *data_02272004;

void func_0208d744(void) {
    s32 temp_r0;
    u32 temp_r0_2;
    void *temp_r4;

    temp_r4 = data_02272004;
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0xC);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            if (M2C_FIELD(temp_r4, s32 *, 0x10) == 0) {
                func_01ff83b0(func_0205a0ec(), 0);
            }
            if (func_0200b9d0() != 0) {
                M2C_FIELD(temp_r4, s32 *, 0xC) = 1;
            }
            return;
        case 1:                                         /* switch 1 */
            func_0208f358();
            temp_r0_2 = M2C_FIELD(temp_r4, u32 *, 0x14);
            switch (temp_r0_2) {                        /* switch 2 */
                case 0:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                case 3:                                     /* switch 2 */
                case 4:                                     /* switch 2 */
                case 5:                                     /* switch 2 */
                case 7:                                     /* switch 2 */
                case 8:                                     /* switch 2 */
                case 10:                                    /* switch 2 */
                    break;
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    func_0208ddcc();
                    break;
                case 6:                                     /* switch 2 */
                case 9:                                     /* switch 2 */
                    func_0208da1c();
                    M2C_FIELD(temp_r4, u32 *, 0x14)  = 0U;
                    M2C_FIELD(temp_r4, s32 *, 0x128) = 1;
                    break;
            }
            M2C_FIELD(temp_r4, s32 *, 0xC) = 2;
            func_0200b150(1);
            func_0200b7f0(1, 2);
            return;
        case 2:                                         /* switch 1 */
            if (M2C_FIELD(temp_r4, s32 *, 0x14) == 0) {
                func_01ff83b0(func_0205a0ec(), 0);
            }
            if (func_0200b9d0() == 0) {
                return;
            }
            func_0205a06c((u8) M2C_FIELD(temp_r4, u32 *, 0x14));
            return;
    }
}
