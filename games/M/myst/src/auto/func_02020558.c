/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02025b34(); /* extern */
M2C_UNK func_02088ac4();          /* extern */
extern M2C_UNK data_020ca588;

void func_02020558(void) {
    s32 var_r2;

    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_020ca588 + (var_r2 * 8))) =
            (*((M2C_UNK *) ((s8 *) &data_020ca588 + (var_r2 * 8))) & 0xC1FFFCFF) | 0x200;
        var_r2 += 1;
    } while (var_r2 < 0x6E);
    func_02088ac4(&data_020ca588, 0x400);
    func_02025b34(&data_020ca588, 0, 0x400, 0);
}
