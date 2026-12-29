/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3eec];
    u32 unk_3eec;
    u8 unk_3ef0[0x4];
    u32 unk_3ef4;
    u32 unk_3ef8;
} Obj;

M2C_UNK func_02006f90();                    /* extern */
s32 _u32_div_f();                    /* extern */

s32 func_02006c20(s32 arg0) {
    M2C_UNK saved_reg_r5;
    s32 var_r0;
    s32 var_r5;
    u32 temp_r1;
    u32 temp_r3;
    Obj *temp_r4;

    var_r5  = saved_reg_r5;
    temp_r4 = (Obj *) data_02137298;
    temp_r3 = temp_r4->unk_3ef8;
    switch (temp_r3) {                              /* switch 1; irregular */
        case 0x105D:                                    /* switch 1 */
            var_r0 = _u32_div_f(arg0 * 0x1F40, 0x3E8);
            break;
        case 0xBDF:                                     /* switch 1 */
            var_r0 = _u32_div_f(arg0 * 0x2B11, 0x3E8);
            break;
        case 0x82E:                                     /* switch 1 */
            var_r0 = _u32_div_f(arg0 * 0x3E80, 0x3E8);
            break;
        case 0x5EF:                                     /* switch 1 */
            var_r0 = _u32_div_f(arg0 * 0x5622, 0x3E8);
            break;
        case 0x417:                                     /* switch 1 */
            var_r0 = _u32_div_f(arg0 * 0x7D00, 0x3E8);
            break;
        default:                                        /* switch 1 */
            var_r0 = _u32_div_f(temp_r3 * arg0, 0x3E8);
            break;
    }
    temp_r1 = temp_r4->unk_3eec;
    switch (temp_r1) {                              /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 0:                                         /* switch 2 */
        case 2:                                         /* switch 2 */
            var_r5 = 1;
            break;
        case 1:                                         /* switch 2 */
        case 3:                                         /* switch 2 */
        case 4:                                         /* switch 2 */
        case 5:                                         /* switch 2 */
            var_r5 = 2;
            break;
    }
    if ((u32) (var_r0 * var_r5) > (u32) temp_r4->unk_3ef4) {
        return -0xA;
    }
    func_02006f90(var_r0, var_r5);
    return 0;
}
