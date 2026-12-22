/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02028af8();                             /* extern */
extern M2C_UNK data_020fcf98;

s32 func_02028abc(s32 arg0, s32 arg1) {
    if (arg0 != 1) {
        return *((M2C_UNK *) ((s8 *) &data_020fcf98 + (arg0 * 4)));
    }
    return func_02028af8(arg1 + 0x7B7) + 0x1C;
}
