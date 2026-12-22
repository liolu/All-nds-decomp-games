/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02023fec();                         /* extern */
M2C_UNK func_020411ec();                         /* extern */

s32 func_02040c74(s32 arg0) {
    func_020411ec(arg0 + 0xC);
    func_02023fec(arg0);
    return arg0;
}
