/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02005ab8(s32, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_020124dc(s32);                    /* extern */
M2C_UNK func_020113fc(s32, s32);           /* extern */

void func_02005a50(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02005ab8(arg0, arg2, arg3);
    func_020113fc(arg0, arg0 + arg1);
    func_020124dc(arg0);
}
