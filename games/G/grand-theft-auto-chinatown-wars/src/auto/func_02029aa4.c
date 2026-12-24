/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02029aa4(s32 *arg0, void *arg1, void *arg2) {
    s16 *new_var3;
    s8 *new_var2;
    int new_var;
    new_var3 = (s16 *) (0 + ((s8 *) arg1));
    new_var  = ((short) (*((s16 *) ((new_var2 = (s8 *) arg2) + 0)))) * (*new_var3);
    *arg0    = (new_var + ((*((s16 *) (((s8 *) arg1) + 2))) * (*((s16 *) (new_var2 + 2))))) +
            ((*((s16 *) (4 + ((s8 *) arg1)))) * (*((s16 *) (new_var2 + 4))));
}
