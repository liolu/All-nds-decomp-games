/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02007eb0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = arg0 & 0x30;
    var_r2  = 0;
    switch (temp_r1) {                              /* switch 1; irregular */
        case 16:                                        /* switch 1 */
            temp_r0 = arg0 & 0xC;
            switch (temp_r0) {                          /* switch 2; irregular */
                case 4:                                     /* switch 2 */
                    break;
                case 8:                                     /* switch 2 */
                    var_r2 = 1;
                    break;
            }
            break;
        case 32:                                        /* switch 1 */
            temp_r0_2 = arg0 & 0xC;
            switch (temp_r0_2) {                        /* switch 3; irregular */
                case 8:                                     /* switch 3 */
                    var_r2 = 3;
                    break;
                case 4:                                     /* switch 3 */
                    var_r2 = 2;
                    break;
            }
            break;
    }
    return var_r2;
}
