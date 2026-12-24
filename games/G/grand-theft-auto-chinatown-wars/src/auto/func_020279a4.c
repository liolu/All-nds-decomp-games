/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020279a4(s32 arg0, s32 arg1) {
    s32 *new_var2;
    s32 *new_var;
    s32 temp_r1;
    temp_r1                        = *(*((void ***) (((s8 *) arg1) + 0x34)));
    new_var                        = (s32 *) (0x30 + ((s8 *) temp_r1));
    *((s32 *) (((s8 *) arg0) + 0)) = (s32) (*new_var);
    new_var                        = &(*((s32 *) (((s8 *) (temp_r1 + 0x30)) + 4)));
    new_var2                       = new_var;
    *((s32 *) (((s8 *) arg0) + 4)) = (s32) (*new_var2);
}
