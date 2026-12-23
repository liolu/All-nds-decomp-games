/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0208da60;
extern M2C_UNK data_0208da70;

s32 func_0203b864(u32 *arg0, s32 arg1) {
    s32 var_r0;
    u32 temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 <= 1U) {
        var_r0 = arg1 + *((M2C_UNK *) ((s8 *) &data_0208da60 + (temp_r0 * 4)));
    } else {
        var_r0 = *((M2C_UNK *) ((s8 *) &data_0208da60 + (temp_r0 * 4)));
    }
    return *((M2C_UNK *) ((s8 *) &data_0208da70 + (var_r0 * 4)));
}
