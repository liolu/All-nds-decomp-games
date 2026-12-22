/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_02135af4;
extern M2C_UNK data_02135b00;

void func_020a1b50(s32 arg0) {
    if (*((M2C_UNK *) ((s8 *) &data_02135b00 + (arg0 * 4))) == 0) {
        return;
    }
    func_0202b6e4();
    *((M2C_UNK *) ((s8 *) &data_02135b00 + (arg0 * 4))) = 0;
    *((M2C_UNK *) ((s8 *) &data_02135af4 + (arg0 * 4))) = 0;
}
