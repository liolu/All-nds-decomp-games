#include "engine.h"
#include "m2c.h"

void func_02041fb0(M2C_UNK);
void func_02042028(void *);

void func_02042090(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1) {
        func_02041fb0(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 2) {
        return;
    }
    func_02042028((void *) arg0);
}
