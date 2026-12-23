/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02013fdc(void) {
    *(u16 *) 0x04000060 = 0x20 | (*(u16 *) 0x04000060 & 0xFFFFCFFF);
}
