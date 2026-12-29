/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*ErrFunc)(void *, char *);

extern ErrFunc data_02152cb0;

void func_020e5540(ErrFunc func, void *obj) {
    if (func == 0) {
        data_02152cb0 = 0;
        data_02152cb4 = 0;
        return;
    }
    data_02152cb0 = func;
    data_02152cb4 = obj;
}
