/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db394();
void func_020db1f8();
void func_020db274(void *arg0, s32 arg1) {
    s32 new_var;
    *((s32 *) (((s8 *) arg0) + 0xC)) = arg1;
    new_var                          = func_020db394((s32) arg0);
    arg1                             = *((s32 *) (((s8 *) arg0) + 0xC));
    if (new_var > arg1) {
        func_020db1f8((s32) arg0, arg1, 0, 0);
    }
}
