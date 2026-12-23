/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void **data_027e0344;

void func_02073c54(s32 arg0, s32 arg1) {
    M2C_FIELD(*data_027e0344, M2C_UNK(**)(void **, s32, s32), 0x28)(data_027e0344, arg0, arg1);
}
