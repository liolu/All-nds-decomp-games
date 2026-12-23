#include "m2c.h"

M2C_UNK func_02021154();              /* extern */
M2C_UNK func_02025898(); /* extern */
M2C_UNK func_ov008_020c2a28();          /* extern */
M2C_UNK func_ov008_020cceec();              /* extern */
extern M2C_UNK data_020bcc00;

void func_ov008_020c3470(s32 arg0, M2C_UNK arg1, u32 arg2, u32 arg3) {
    M2C_UNK saved_reg_r5;
    M2C_UNK saved_reg_r6;
    s32 sp10;
    s32 var_r5;
    s32 var_r6;

    var_r5 = saved_reg_r5;
    var_r6 = saved_reg_r6;
    switch (arg3) {                                 /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            var_r6 = 4;
            break;
        case 2:                                         /* switch 1 */
            var_r6 = 8;
            break;
        case 3:                                         /* switch 1 */
            var_r6 = 0xC;
            break;
        case 4:                                         /* switch 1 */
            var_r6 = 0;
            break;
        case 5:                                         /* switch 1 */
            var_r6 = 1;
            break;
        case 6:                                         /* switch 1 */
            var_r6 = 3;
            break;
        case 7:                                         /* switch 1 */
            var_r6 = 6;
            break;
    }
    switch (arg2) {                                 /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 1:                                         /* switch 2 */
            var_r5 = 0;
            break;
        case 2:                                         /* switch 2 */
            var_r5 = 2;
            break;
        case 3:                                         /* switch 2 */
            var_r5 = 4;
            break;
        case 4:                                         /* switch 2 */
            var_r5 = 0;
            break;
        case 5:                                         /* switch 2 */
            var_r5 = 2;
            break;
        case 6:                                         /* switch 2 */
            var_r5 = 4;
            break;
        case 7:                                         /* switch 2 */
            var_r5 = 6;
            break;
    }
    sp10 = 0;
    func_02021154(arg1, &sp10);
    func_02025898(arg2, sp10, 0, 0, 0, 0, var_r5, var_r6);
    func_ov008_020cceec(arg0 + 0x24 + (arg2 << 0xB), sp10);
    func_ov008_020c2a28(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), arg1);
}
