/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0213d044(void) {
    u16 temp_r1;

    temp_r1 = *(u16 *) 0x027FFF96;
    if (1 & temp_r1) {
        *(u16 *) 0x027FFF96 = temp_r1 & ~1;
    }
}
