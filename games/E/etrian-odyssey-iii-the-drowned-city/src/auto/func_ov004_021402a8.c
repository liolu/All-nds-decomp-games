/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                /* extern */
M2C_UNK func_02031798();                         /* extern */

void func_ov004_021402a8(void *arg0) {
    s32 var_r5;

    func_02031798(M2C_FIELD(arg0, s32 *, 0xB4));
    func_02031788(0x16, 0x40);
    func_02031788(0x16, 0x41);
    func_02031788(0x16, 0x3E);
    var_r5 = 0x42;
    do {
        func_02031788(0x16, var_r5);
        var_r5 += 1;
    } while (var_r5 <= 0x4D);
}
