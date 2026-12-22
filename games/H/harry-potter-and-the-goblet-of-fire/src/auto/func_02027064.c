/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

u32 *func_02027064(u32 *arg0, u32 *arg1) {
    u32 *var_r1;

    var_r1 = arg1;
    if ((u32) *arg0 >= (u32) *var_r1) {
        var_r1 = arg0;
    }
    return var_r1;
}
