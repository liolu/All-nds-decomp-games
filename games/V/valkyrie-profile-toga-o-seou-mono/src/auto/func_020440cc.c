#include "engine.h"
#include "m2c.h"

void func_02029e2c(void *);
void func_02044410(M2C_UNK);

void func_020440cc(s32 arg0) {
    if ((arg0 != 0) && (M2C_FIELD(arg0, u16 *, 0) != 0)) {
        func_02044410(arg0);
        func_02029e2c(arg0 + 0x34);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, u16 *, 0)    = 0U;
    }
}
