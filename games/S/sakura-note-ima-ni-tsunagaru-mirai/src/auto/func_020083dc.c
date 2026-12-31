/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void (*ARM9_CTOR_START[])(void);

void func_020083dc(void) {
    void (**p)(void);

    for (p = ARM9_CTOR_START; p != 0 && *p != 0; p++) {
        (*p)();
    }
}
