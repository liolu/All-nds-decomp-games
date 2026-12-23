/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02111620;

void _Z16unkfunc_02121100i(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_02111620, s32 *, 0x20) - 9) > 1U) {
        M2C_FIELD(&data_02111620, s32 *, 0x54) = arg0;
    }
}
