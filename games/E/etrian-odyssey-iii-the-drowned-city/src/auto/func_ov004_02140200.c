/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_ov004_021402a8();                /* extern */

void func_ov004_02140200(void *arg0) {
    s32 var_r4;

    func_0202b6e4(M2C_FIELD(arg0, s32 *, 0xB8));
    var_r4 = 1;
    do {
        func_0202b6e4(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0xB8));
        var_r4 += 1;
    } while (var_r4 < 0x1A);
    func_0202b6e4(M2C_FIELD(arg0, s32 *, 0x120));
    func_ov004_021402a8(arg0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s32 *, 0x1C) = 0;
}
