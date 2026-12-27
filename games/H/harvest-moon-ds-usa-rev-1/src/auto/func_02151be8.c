/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef void (*F)(void);
extern F ARM9_CTOR_START[];
void func_02151be8(void) {
    F *p;
    for (p = ARM9_CTOR_START; p && *p; p++) {
        (*p)();
    }
}
