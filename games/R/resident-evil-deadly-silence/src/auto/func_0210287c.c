/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct CallbackInfo {
    void (*func)(void *arg);
    s32 enable;
    void *arg;
} CallbackInfo;

extern CallbackInfo data_02158850[8];
u32 func_02102810(u32 mask);

void func_0210287c(u32 no, void (*func)(void *arg), void *arg) {
    u32 mask = 1 << (no + 3);

    data_02158850[no].func = func;
    data_02158850[no].arg  = arg;
    func_02102810(mask);
    data_02158850[no].enable = 1;
}
