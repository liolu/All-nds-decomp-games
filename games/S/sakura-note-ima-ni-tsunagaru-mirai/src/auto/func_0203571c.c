#include "m2c.h"

s32 func_020341a0();                                /* extern */

s32 func_0203571c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 1;
    temp_r0 = func_020341a0();
    switch (temp_r0) {                              /* switch 1; irregular */
        case 1:                                         /* switch 1 */
            var_r4 = 2;
            break;
        case 0:                                         /* switch 1 */
            switch (arg1) {                             /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    var_r4 = 1;
                    break;
                case 0:                                     /* switch 2 */
                    var_r4 = 0;
                    break;
            }
            break;
    }
    return var_r4;
}
