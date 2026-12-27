#include "m2c.h"

M2C_UNK func_02023848();                         /* extern */
M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_0202be70();                         /* extern */

s32 func_0202bbac(s32 arg0) {
    func_02023848(arg0 + 0x14);
    func_0202be70(arg0);
    func_02029180(arg0);
    return arg0;
}
