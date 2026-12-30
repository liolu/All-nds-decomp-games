/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02095cfc();              /* extern */

s32 func_02095c98(void *arg0) {
    s32 var_r0;

    func_02095cfc(arg0, arg0 + 0x10);
    func_02095cfc(arg0, arg0 + 0xB0);
    func_02095cfc(arg0, arg0 + 0x60);
    func_02095cfc(arg0, arg0 + 0x100);
    if ((M2C_FIELD(arg0, s32 *, 0x134) |
         (M2C_FIELD(arg0, s32 *, 0xE4) | (M2C_FIELD(arg0, s32 *, 0x44) | M2C_FIELD(arg0, s32 *, 0x94)))) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    return M2C_FIELD(arg0, s32 *, 8);
}
