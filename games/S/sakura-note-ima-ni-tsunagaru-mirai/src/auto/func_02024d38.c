#include "m2c.h"

M2C_UNK _ZN6StringD1Ev();                         /* extern */
M2C_UNK func_02024128();                         /* extern */
M2C_UNK _ZN12Mem_02024218dlEPv();                         /* extern */
M2C_UNK _ZN12Cls_020242d0D1Ev();                         /* extern */
M2C_UNK _ZN12Cls_0202a06cD1Ev();                         /* extern */

s32 func_02024d38(s32 arg0) {
    _ZN6StringD1Ev(arg0 + 0x810);
    _ZN12Cls_0202a06cD1Ev(arg0 + 0x58);
    _ZN12Cls_020242d0D1Ev(arg0 + 0x18);
    func_02024128(arg0);
    _ZN12Mem_02024218dlEPv(arg0);
    return arg0;
}
