#include "m2c.h"

M2C_UNK func_02024128();                         /* extern */
M2C_UNK _ZN12Mem_02024218dlEPv();                         /* extern */
M2C_UNK _ZN12Cls_0202a894D1Ev();                         /* extern */

s32 func_0202b1ec(s32 arg0) {
    _ZN12Cls_0202a894D1Ev(arg0 + 0x10);
    func_02024128(arg0);
    _ZN12Mem_02024218dlEPv(arg0);
    return arg0;
}
