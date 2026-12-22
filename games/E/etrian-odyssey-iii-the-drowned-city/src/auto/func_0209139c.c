/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
extern M2C_UNK data_020e873c;

s32 func_0209139c(u32 arg0) {
    if (arg0 < 2U) {
        return *((M2C_UNK *) ((s8 *) &data_020e873c + (arg0 * 8)));
    }
    func_02005578();
    return 0;
}
