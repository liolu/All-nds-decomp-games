/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                /* extern */
M2C_UNK func_02035b24();                /* extern */
M2C_UNK func_02071d84();                            /* extern */

void func_02073bfc(void) {
    u8 var_r5;

    func_02071d84();
    var_r5 = 0;
    do {
        func_02035b24(4, var_r5 + 0x52);
        func_02031788(4, var_r5 + 0x52);
        func_02035b24(4, var_r5 + 0x54);
        func_02031788(4, var_r5 + 0x54);
        var_r5 += 1;
    } while ((u32) var_r5 < 2U);
}
