/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern void **data_020f53d0;

void func_02038ff8(s32 arg0) {
    M2C_FIELD(*data_020f53d0, M2C_UNK(**)(void **, s32, s32), 0x30)(data_020f53d0, arg0, 0);
}
