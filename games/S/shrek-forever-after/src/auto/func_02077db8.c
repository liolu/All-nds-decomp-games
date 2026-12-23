/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02115c90;

void func_02077db8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&data_02115c90, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&data_02115c90, s32 *, 0x24);
}
