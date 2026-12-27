/* compiler: dsi/1.2 */
#include "m2c.h"

extern s8 data_02051a2c;

s32 func_ov001_02082234(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (data_02051a2c == 0xA) {
        switch (var_r0) {                           /* switch 1; irregular */
            case 21:                                    /* switch 1 */
                var_r0 = 0x13;
            /* fallthrough */
            default:                                    /* switch 1 */
                return var_r0;
            case 16:                                    /* switch 1 */
                return 0x11;
            case 20:                                    /* switch 1 */
                return 0x12;
        }
    } else {
        if (data_02051a2c != 0xB) {
            return var_r0;
        }
        switch (var_r0) {                           /* switch 2; irregular */
            case 21:                                    /* switch 2 */
                var_r0 = 0xF;
            /* fallthrough */
            default:                                    /* switch 2 */
                return var_r0;
            case 16:                                    /* switch 2 */
                return 0xD;
            case 20:                                    /* switch 2 */
                return 0xE;
        }
    }
}
