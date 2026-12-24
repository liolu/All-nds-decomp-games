/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s8 data_02168c10;
extern M2C_UNK data_021eddc4;

void func_020e6a1c(void) {
    M2C_FIELD(&data_021eddc4, s8 *, 0xA) = 0;
    data_02168c10                        = 1;
}
