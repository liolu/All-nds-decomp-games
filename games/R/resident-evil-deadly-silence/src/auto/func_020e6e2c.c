/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*ErrFunc)(void *, char *);

extern ErrFunc data_02153258;

void func_020e6e2c(ErrFunc func, void *obj) {
    if (func == 0) {
        data_02153258 = 0;
        data_02153254 = (s32) 0;
        return;
    }
    data_02153258 = func;
    data_02153254 = (s32) obj;
}
