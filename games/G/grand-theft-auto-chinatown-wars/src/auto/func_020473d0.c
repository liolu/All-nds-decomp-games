/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020473d0(void *arg0, s16 *arg1) {
    s16 *new_var;
    *((s16 *) (((s8 *) arg0) + 0xA6)) = (s16) (((s32) ((*((s16 *) (((s8 *) arg0) + 0xA6))) * (*arg1))) >> 0xC);
    new_var                           = (s16 *) (((s8 *) arg0) + 0xA4);
    *new_var                          = (s16) (((s32) ((*new_var) * (*arg1))) >> 0xC);
}
