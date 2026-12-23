/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f2580;

void func_020a662c(s32 arg0) {
    M2C_FIELD(&data_020f2580, s32 *, 8) = arg0;
}
