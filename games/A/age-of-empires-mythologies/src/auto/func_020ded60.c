/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020de6dc();                         /* extern */
s32 func_020de76c();                                /* extern */
s32 func_020ded8c();                                /* extern */
s32 func_020dee58();                                /* extern */

s32 func_020ded60(void) {
    s32 var_r4;

    var_r4 = func_020de76c();
    func_020de6dc(0x10);
    switch (var_r4) {                               /* irregular */
        case 7:
            var_r4 = func_020ded8c();
            break;
        case 8:
            var_r4 = func_020dee58();
            break;
    }
    return var_r4;
}
