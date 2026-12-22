/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202c3f8();     /* extern */
M2C_UNK func_0202c4d4();           /* extern */
extern M2C_UNK data_020ed60c;

s32 func_020d9778(void *arg0, u32 arg1) {
    s32 var_r5;
    s32 var_r6;
    u32 var_r1;

    var_r1 = arg1;
    var_r5 = 2;
    var_r6 = 0x1A;
    switch (var_r1) {
        default:
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            var_r5 = var_r1 + 1;
            var_r6 = var_r1 + 0x19;
            var_r1 = 0x12000;
            break;
        case 7:
            var_r5 = 9;
            var_r6 = 0x21;
            var_r1 = 0x5000;
            break;
    }
    func_0202c3f8(2, var_r1, &data_020ed60c);
    func_0202c4d4(2, var_r5, var_r6);
    M2C_FIELD(arg0, s32 *, 0x764) = var_r5;
    M2C_FIELD(arg0, s32 *, 0x768) = var_r6;
    return 1;
}
