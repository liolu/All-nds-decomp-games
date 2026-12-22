#include "m2c.h"

M2C_UNK func_01ffe6fc();                         /* extern */
M2C_UNK func_02024128();                         /* extern */
M2C_UNK func_02024218();                         /* extern */
M2C_UNK func_020242d0();                         /* extern */
M2C_UNK func_0202a06c();                         /* extern */

s32 func_02024d38(s32 arg0) {
    func_01ffe6fc(arg0 + 0x810);
    func_0202a06c(arg0 + 0x58);
    func_020242d0(arg0 + 0x18);
    func_02024128(arg0);
    func_02024218(arg0);
    return arg0;
}
