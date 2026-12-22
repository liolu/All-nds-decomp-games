#include "m2c.h"

extern s32 data_02151430;
extern s32 *data_02151434;

void func_0206a48c(void *arg0) {
    s32 *temp_r2;

    temp_r2       = M2C_FIELD(arg0, s32 **, 0x150);
    data_02151434 = temp_r2;
    data_02151430 = *temp_r2;
}
