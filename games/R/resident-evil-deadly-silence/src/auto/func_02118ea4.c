/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef void (*InitFunc)(void);

extern InitFunc ARM9_CTOR_START[];

void func_02118ea4(void) {
    InitFunc *p = ARM9_CTOR_START;

    while (p != 0 && *p != 0) {
        (*p)();
        p++;
    }
}
