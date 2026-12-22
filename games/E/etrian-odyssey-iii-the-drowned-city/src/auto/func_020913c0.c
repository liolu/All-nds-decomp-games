/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
extern M2C_UNK data_020e8740;

s32 func_020913c0(u32 arg0) {
    if (arg0 < 2U) {
        return *((M2C_UNK *) ((s8 *) &data_020e8740 + (arg0 * 8)));
    }
    func_02005578();
    return 0;
}
