/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02088ccc(void *arg0, s32 arg1) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x61);
    if ((u32) (u8) (temp_r2 + 0x9D) <= 3U) {
        switch (arg1) {                             /* switch 1; irregular */
            case 0x93:                                  /* switch 1 */
                return 0x9B;
            case 0x94:                                  /* switch 1 */
                return 0x9C;
            case 0x9A:                                  /* switch 1 */
                return 0x9D;
            case 0xA1:                                  /* switch 1 */
                return 0x9F;
            case 0xA0:                                  /* switch 1 */
                return 0x9E;
            default:                                    /* switch 1 */
                return arg1;
        }
    } else if ((u32) (u8) (temp_r2 + 0x99) <= 3U) {
        switch (arg1) {                             /* switch 2; irregular */
            case 0x93:                                  /* switch 2 */
                return 0x95;
            case 0x94:                                  /* switch 2 */
                return 0x96;
            case 0x9A:                                  /* switch 2 */
                return 0x97;
            case 0xA1:                                  /* switch 2 */
                return 0x99;
            case 0xA0:                                  /* switch 2 */
                return 0x98;
            default:                                    /* switch 2 */
                return arg1;
        }
    } else {
        return arg1;
    }
}
