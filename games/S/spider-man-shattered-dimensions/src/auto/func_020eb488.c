/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02121654;

void func_020eb488(void **arg0, s32 arg1) {
    *arg0 = (M2C_UNK *) ((s8 *) &data_02121654 + (arg1 * 8));
}
