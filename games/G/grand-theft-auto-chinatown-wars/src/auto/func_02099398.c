/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02098e34();                  /* extern */
extern M2C_UNK data_027e0954;

void func_02099398(s32 *arg0, void *arg1) {
    *arg0 = func_02098e34(&data_027e0954, M2C_FIELD(arg1, u16 *, 0x10)) << 0xC;
}
