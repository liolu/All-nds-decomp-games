/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208f580();                       /* extern */
M2C_UNK func_0209149c();                  /* extern */
extern s32 data_020e0120;
extern s32 data_020e0124;
extern M2C_UNK data_020e0128;

s32 *func_02055bac(u32 arg0) {
    s32 *temp_r4;
    s32 temp_r1;

    temp_r4 = (M2C_UNK *) ((s8 *) &data_020e0128 + (data_020e0124 * 4));
    func_0208f580(temp_r4);
    func_0209149c(temp_r4, arg0);
    switch (arg0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            data_020e0120 = *temp_r4;
            break;
    }
    temp_r1       = data_020e0124 + 1;
    data_020e0124 = temp_r1;
    if (temp_r1 >= 0x10) {
        data_020e0124 = 0;
    }
    return temp_r4;
}
