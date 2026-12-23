/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002284(s32 arg0) {
    if (arg0 != 0) {
        *(u16 *) 0x04000060 = 0x10 | (*(u16 *) 0x04000060 & 0xFFFFCFFF);
        return;
    }
    *(u16 *) 0x04000060 &= 0xCFEF;
}
