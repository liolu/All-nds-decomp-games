#include "m2c.h"

M2C_UNK func_02024128();                         /* extern */
M2C_UNK func_02024218();                         /* extern */
M2C_UNK func_0202a894();                         /* extern */

s32 func_0202b1ec(s32 arg0) {
    func_0202a894(arg0 + 0x10);
    func_02024128(arg0);
    func_02024218(arg0);
    return arg0;
}
