/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov107_02225590();                       /* extern */

s32 func_ov107_02225570(s32 arg0) {
    if ((func_ov107_02225590() != 0) || (func_ov107_02225590(arg0 + 0x48) != 0)) {
        return 1;
    }
    return 0;
}
