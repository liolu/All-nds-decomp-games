/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201afcc();                /* extern */
extern M2C_UNK data_02036680;

void func_0201416c(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    func_0201afcc(0, *((M2C_UNK *) ((s8 *) &data_02036680 + (M2C_FIELD(arg0, s32 *, 8) * 4))));
}
