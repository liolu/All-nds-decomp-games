/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_02003fa0(s32 arg0) {
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~7) | arg0;
}
