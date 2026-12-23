/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e00c4;

void func_02031420(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x128) = (s32) data_027e00c4;
}
