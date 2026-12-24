/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002a68(void *arg0, void *arg1, s16 arg2) {
    void *temp_r4;
    int new_var;
    *((void **) (((s8 *) arg0) + 0))  = (temp_r4 = *((void **) (((s8 *) arg1) + 0)));
    *((s32 *) (((s8 *) temp_r4) + 4)) = (s32) ((*((s32 *) (((s8 *) temp_r4) + 4))) + 1);
    new_var                           = (*((u32 *) (((s8 *) arg1) + 4))) * 4;
    *((u32 *) (((s8 *) arg0) + 4))    = (u32) (((u32) new_var) >> 2);
    *((s16 *) (((s8 *) arg0) + 8))    = (s16) (((u32) (*((u32 *) (((s8 *) arg1) + 4)))) >> 0x1E);
    *((s16 *) (((s8 *) arg0) + 0xA))  = arg2;
}
