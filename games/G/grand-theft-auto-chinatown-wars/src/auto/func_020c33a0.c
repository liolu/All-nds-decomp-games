/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c33a0(void *arg0, s32 *arg1, s32 *arg2) {
    s32 new_var;
    void *temp_r0;
    if ((*((u8 *) (((s8 *) arg0) + 0xA))) != 0) {
        temp_r0                               = *((void **) (((s8 *) arg0) + 0));
        new_var                               = *arg2;
        *((s32 *) (((s8 *) temp_r0) + 0x108)) = (s32) (*arg1);
        *((s32 *) (((s8 *) temp_r0) + 0x10C)) = (s32) new_var;
        if ((*((s32 *) (((s8 *) temp_r0) + 0x108))) == 0) {
            *((s32 *) (((s8 *) temp_r0) + 0x110)) = 0;
            *((s32 *) (((s8 *) temp_r0) + 0x114)) = 0;
            *((s32 *) (((s8 *) temp_r0) + 0x118)) = 0;
        }
    }
}
