/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_0205eb04;
extern M2C_UNK data_0206c3d0;

void func_0203a24c(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_0206c3d0 + (data_0205eb04 * 4))) = arg0;
    data_0205eb04 += 1;
}
