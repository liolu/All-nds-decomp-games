/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021708(); /* extern */

void func_02021744(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 *arg3) {
    *arg3 = -1;
    func_02021708(arg0, arg3, arg1, arg2);
    *arg3 ^= -1;
}
