/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov005_02086114();                                /* extern */
extern M2C_UNK data_ov005_0209f33c;

s32 func_ov005_020826dc(void) {
    return *((M2C_UNK *) ((s8 *) &data_ov005_0209f33c + (func_ov005_02086114() * 4)));
}
