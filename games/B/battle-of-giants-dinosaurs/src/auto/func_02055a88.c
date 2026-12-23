/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02055a38();                                /* extern */
extern M2C_UNK data_020b05b0;

void func_02055a88(void) {
    M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_020b05b0 + (func_02055a38() * 4))), M2C_UNK(**)(), 4)();
}
