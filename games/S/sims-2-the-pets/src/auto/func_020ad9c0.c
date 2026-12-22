/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ada20();             /* extern */

void func_020ad9c0(void *arg0) {
    M2C_UNK var_r0;
    M2C_UNK var_r0_2;
    M2C_UNK var_r0_3;

    if (M2C_FIELD(arg0, u16 *, 0x36) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020ada20(var_r0, arg0 + 0x14);
    if (M2C_FIELD(arg0, u16 *, 0x36) & 1) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    func_020ada20(var_r0_2, arg0 + 0x18);
    if (M2C_FIELD(arg0, u16 *, 0x36) & 1) {
        var_r0_3 = 1;
    } else {
        var_r0_3 = 0;
    }
    func_020ada20(var_r0_3, arg0 + 0x1C);
    M2C_FIELD(arg0, u16 *, 0x36) = (u16) (M2C_FIELD(arg0, u16 *, 0x36) & ~2);
}
