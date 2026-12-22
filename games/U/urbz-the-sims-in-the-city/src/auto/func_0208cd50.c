/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0208d994();                            /* extern */
M2C_UNK func_0208e298();                            /* extern */
M2C_UNK func_0208fd68();                     /* extern */
M2C_UNK func_020a6d28();                         /* extern */
extern u32 data_021474f8;

void func_0208cd50(void) {
    M2C_UNK saved_reg_r4;
    s32 var_r4;

    var_r4 = saved_reg_r4;
    switch (data_021474f8) {
        default:
            break;
        case 0:
            var_r4 = 0x1CE5;
            break;
        case 1:
            var_r4 = 0x1CEA;
            break;
        case 2:
            var_r4 = 0x1CE8;
            break;
        case 3:
            var_r4 = 0x1CED;
            break;
        case 4:
            var_r4 = 0x1CF7;
            break;
        case 5:
            var_r4 = 0x1CE8;
            break;
        case 6:
            var_r4 = 0x1CE8;
            break;
        case 7:
            var_r4 = 0x1CE4;
            break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
            var_r4 = 0x1CFE;
            break;
    }
    func_0208fd68(1);
    func_020a6d28(var_r4);
    func_0208d994();
    func_0208e298();
}
