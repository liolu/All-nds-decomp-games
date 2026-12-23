/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020e8ec4();                                /* extern */
extern M2C_UNK data_0214d448;

void func_020e81a4(void) {
    M2C_FIELD(&data_0214d448, s32 *, 0x18) = func_020e8ec4();
}
