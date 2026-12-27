/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef void (*StaticInit)(void);

/* Start of the .ctor section, given by the linker. */
extern StaticInit ARM9_CTOR_START[];

void func_0201f720(void) {
    StaticInit *p;

    for (p = ARM9_CTOR_START; p != NULL && *p != NULL; p++) {
        (*p)();
    }
}
