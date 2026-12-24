/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

char func_ov180_022358ec(void *arg0, void *arg1, void *arg2) {
    s8 *new_var;
    int new_var2;
    new_var2                                 = (*((s32 *) (((s8 *) arg1) + 4))) + (*((s32 *) (((s8 *) arg2) + 4)));
    *((s32 *) (((s8 *) arg0) + 0))           = (s32) ((*((s32 *) (((s8 *) arg1) + 0))) + (*((s32 *) (0 + ((s8 *) arg2)))));
    *((s32 *) ((new_var = (s8 *) arg0) + 4)) = (s32) new_var2;
}
