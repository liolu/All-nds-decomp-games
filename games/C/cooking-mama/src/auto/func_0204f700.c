/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202b0f0();                            /* extern */
M2C_UNK func_0202dd48();                            /* extern */
M2C_UNK func_0204f468();                            /* extern */
extern M2C_UNK data_0211031c;

void func_0204f700(void) {
    s32 var_r2;

    func_0202dd48();
    func_0202b0f0();
    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_0211031c + (var_r2 * 4))) = 0;
        var_r2 += 1;
    } while (var_r2 < 0x31);
    func_0204f468();
}
