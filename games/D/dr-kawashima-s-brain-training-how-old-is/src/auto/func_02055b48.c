/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208f580();                      /* extern */
M2C_UNK func_02091414();    /* extern */
extern s32 data_020e0124;
extern M2C_UNK data_020e0128;

void *func_02055b48(M2C_UNK arg0) {
    s32 temp_r1;
    void *temp_r4;

    temp_r4 = (M2C_UNK *) ((s8 *) &data_020e0128 + (data_020e0124 * 4));
    func_0208f580(temp_r4);
    func_02091414(temp_r4, 0, arg0);
    temp_r1       = data_020e0124 + 1;
    data_020e0124 = temp_r1;
    if (temp_r1 >= 0x10) {
        data_020e0124 = 0;
    }
    return temp_r4;
}
