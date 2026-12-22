#include "m2c.h"

s32 func_02068f94(void *arg0) {
    M2C_UNK saved_reg_r4;
    s32 temp_r1;
    s32 var_r4;
    u32 temp_r0;

    var_r4  = saved_reg_r4;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x794);
    switch (temp_r1) {                              /* switch 1; irregular */
        default:                                        /* switch 1 */
        case 0:                                         /* switch 1 */
            temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32(**)(void *, M2C_UNK), 0x120)(arg0, 4);
            switch (temp_r0) {                          /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 1:                                     /* switch 2 */
                    var_r4 = 0x1000;
                    break;
                case 2:                                     /* switch 2 */
                    var_r4 = 0x1049;
                    break;
                case 3:                                     /* switch 2 */
                    var_r4 = 0x1092;
                    break;
                case 4:                                     /* switch 2 */
                    var_r4 = 0x10DB;
                    break;
                case 5:                                     /* switch 2 */
                    var_r4 = 0x1124;
                    break;
                case 6:                                     /* switch 2 */
                    var_r4 = 0x116D;
                    break;
                case 7:                                     /* switch 2 */
                    var_r4 = 0x11B6;
                    break;
                case 8:                                     /* switch 2 */
                    var_r4 = 0x1200;
                    break;
            }
            break;
        case 1:                                         /* switch 1 */
            var_r4 = 0x1450;
            break;
        case 2:                                         /* switch 1 */
            var_r4 = 0xDC0;
            break;
    }
    return var_r4;
}
