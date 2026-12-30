#include "m2c.h"

void *func_02004ed8();
M2C_UNK func_020c6fec();
M2C_UNK func_020c7058();
s32 func_020c71dc();
s32 func_02093d30(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    if (!func_020c71dc(arg0 + 4)) {
        return 0;
    }
    *((s32 *) (((s8 *) arg0) + 0x68)) = arg2;
    func_020c6fec(arg0 + 4, arg2, 0);
    func_020c7058(arg0 + 4, arg0 + 0x4C, 0x10);
    temp_r0 = (*((void **) (0x5C + ((s8 *) arg0))) = func_02004ed8((*((s32 *) (((s8 *) arg0) + 0x50))) * 8));
    *((void **) (((s8 *) arg0) + 0x60)) = (void *) (temp_r0 + ((*((s32 *) (((s8 *) arg0) + 0x50))) * 4));
    func_020c7058(arg0 + 4, *((void **) (((s8 *) arg0) + 0x5C)), (*((s32 *) (((s8 *) arg0) + 0x50))) * 8);
    return 1;
}
