/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02031450(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2E0) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 0x84)(arg0, 8);
}
