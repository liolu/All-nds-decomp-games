/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;
s32 func_0201f3c4(void *arg0) {
    int new_var;
    s32 var_r2;
    new_var = 0xFFFF8001;
    var_r2  = ((u16) data_027e02d0) - (*((u16 *) (((s8 *) arg0) + 0)));
    if (var_r2 < new_var) {
        var_r2 += 0x10000;
    }
    if (var_r2 >= ((s32) (*((u16 *) (((s8 *) arg0) + 2))))) {
        return 1;
    }
    return 0;
}
