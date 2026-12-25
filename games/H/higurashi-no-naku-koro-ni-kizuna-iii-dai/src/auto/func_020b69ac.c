#include "m2c.h"

typedef void (*FnR)(void *);

extern s32 data_020f8c90[];
void func_020b70b0(void *);

void func_020b69ac(void *arg0) {
    if (arg0 == 0) {
        return;
    }
    ((FnR) data_020f8c90[M2C_FIELD(arg0, u16 *, 0x1B6)])(arg0);
    func_020b70b0(arg0);
}
