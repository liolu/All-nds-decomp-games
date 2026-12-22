/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02026018(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_02038520();                         /* extern */

s32 func_02038574(s32 arg0) {
    func_02038520(arg0 + 0x1944);
    func_02026018(arg0 + 0x134, 0x14, 0x134, func_02038520);
    func_02038520(arg0);
    return arg0;
}
