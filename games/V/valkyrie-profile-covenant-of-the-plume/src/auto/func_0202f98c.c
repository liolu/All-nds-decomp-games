#include "engine.h"
#include "m2c.h"

void func_02030474(void *, s32);

void func_0202f98c(s32 arg0, s32 arg1) {
    s32 sp0;
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    temp_r0                      = M2C_FIELD(arg0, void ***, 0x48);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32 *), 4)(temp_r0, arg1, &sp0);
    if (sp0 == 0) {
        return;
    }
    func_02030474((void *) arg0, sp0);
}
