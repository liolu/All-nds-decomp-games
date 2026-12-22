/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_02134b30;

void func_0209fa70(s32 arg0) {
    if (*((M2C_UNK *) ((s8 *) &data_02134b30 + (arg0 * 8))) == 0) {
        return;
    }
    func_0202b6e4();
    *((M2C_UNK *) ((s8 *) &data_02134b30 + (arg0 * 8))) = 0;
}
