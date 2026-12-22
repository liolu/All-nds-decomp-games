/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202c5e8();                         /* extern */
s32 func_020b4b74();           /* extern */

s32 func_0202c568(s32 arg0, M2C_UNK arg1) {
    if (func_020b4b74(arg1, arg0 + 0xAC, 0x20) == 0) {
        return -1;
    }
    func_0202c5e8(arg0);
    return 0x20;
}
