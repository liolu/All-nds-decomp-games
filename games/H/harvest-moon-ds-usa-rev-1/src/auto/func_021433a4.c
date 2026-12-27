#include "m2c.h"
s32 func_021433a4(void) {
    u16 *p;
    if (*(u16 *) 0x027FFC10 == 0) {
        p = (u16 *) 0x027FF814;
    } else {
        p = (u16 *) 0x027FFC10 + 2;
    }
    return *p == 1 ? 1 : 0;
}
