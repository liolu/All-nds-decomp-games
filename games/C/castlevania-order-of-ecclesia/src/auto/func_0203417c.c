#include "m2c.h"

s32 func_020335f0();                                /* extern */

u8 func_0203417c(u8 arg0, s32 arg1) {
    s32 temp_r0;
    u8 var_r5;

    var_r5  = arg0;
    temp_r0 = func_020335f0();
    switch (arg1) {                                 /* switch 1; irregular */
        case 1:                                         /* switch 1 */
            switch (temp_r0) {                          /* switch 2; irregular */
                case 2:                                     /* switch 2 */
                    var_r5 = 9;
                    break;
                case 1:                                     /* switch 2 */
                    var_r5 = (u8) (var_r5 & ~8) | 1;
                    break;
            }
            break;
        case 2:                                         /* switch 1 */
            switch (temp_r0) {                          /* switch 3; irregular */
                case 2:                                     /* switch 3 */
                    var_r5 ^= 0xA;
                    break;
                case 1:                                     /* switch 3 */
                    var_r5 = (u8) (var_r5 & ~8) | 1;
                    break;
                case 0:                                     /* switch 3 */
                    var_r5 = 0;
                    break;
            }
            break;
    }
    return var_r5;
}
