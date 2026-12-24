/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov083_02225818();              /* extern */

s32 func_ov083_022257f8(s32 arg0, s32 arg1) {
    func_ov083_02225818();
    func_ov083_02225818(arg0 + 4, arg1);
    func_ov083_02225818(arg0 + 8, arg1);
    return arg0;
}
