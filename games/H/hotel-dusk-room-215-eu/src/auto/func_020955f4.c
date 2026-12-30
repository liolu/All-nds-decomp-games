#include "m2c.h"

void *func_02004f84();
M2C_UNK func_020c8ea8();
M2C_UNK func_020c8f14();
s32 func_020c9098();
s32 func_020955f4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    if (!func_020c9098(arg0 + 4)) {
        return 0;
    }
    *((s32 *) (((s8 *) arg0) + 0x68)) = arg2;
    func_020c8ea8(arg0 + 4, arg2, 0);
    func_020c8f14(arg0 + 4, arg0 + 0x4C, 0x10);
    temp_r0 = (*((void **) (0x5C + ((s8 *) arg0))) = func_02004f84((*((s32 *) (((s8 *) arg0) + 0x50))) * 8));
    *((void **) (((s8 *) arg0) + 0x60)) = (void *) (temp_r0 + ((*((s32 *) (((s8 *) arg0) + 0x50))) * 4));
    func_020c8f14(arg0 + 4, *((void **) (((s8 *) arg0) + 0x5C)), (*((s32 *) (((s8 *) arg0) + 0x50))) * 8);
    return 1;
}
