#include "m2c.h"

s32 func_0209deb0();                        /* extern */
extern void *data_02101e88;
extern s32 data_0215bde0;

s32 func_0209def8(void) {
    s32 temp_r0;

    temp_r0 = func_0209deb0(M2C_FIELD(data_02101e88, u16 *, 0), M2C_FIELD(data_02101e88, u16 *, 2));
    if (M2C_FIELD(data_02101e88, u8 *, 0x12) != 0) {
        if (M2C_FIELD(data_02101e88, u8 *, 0x14) != 0) {
            data_0215bde0 = temp_r0;
        } else {
            if (M2C_FIELD(data_02101e88, u8 *, 0x10) == 0x14) {
                data_0215bde0 = 0;
            }
            if (data_0215bde0 != temp_r0) {
                data_0215bde0 = 0;
            }
        }
        switch (temp_r0) {                          /* switch 1; irregular */
            case 1:                                     /* switch 1 */
                return 4;
            case 2:                                     /* switch 1 */
                return 8;
            default:                                    /* switch 1 */
                return 0;
        }
    } else if ((M2C_FIELD(data_02101e88, u8 *, 0x16) != 0) && (data_0215bde0 == temp_r0)) {
        switch (data_0215bde0) {                    /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                return 0x10;
            case 2:                                     /* switch 2 */
                return 0x10;
            default:                                    /* switch 2 */
                return 0;
        }
    } else {
        return 0;
    }
}
