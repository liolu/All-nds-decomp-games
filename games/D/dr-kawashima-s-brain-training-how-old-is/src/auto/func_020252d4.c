/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef void (*FnPtr)(void);

extern FnPtr ARM9_CTOR_START[]; /* defined by the linker script */

void func_020252d4(void) {
    FnPtr *p;
    FnPtr f;

    p = ARM9_CTOR_START;
    while (p != NULL && (f = *p) != NULL) {
        f();
        p++;
    }
}
