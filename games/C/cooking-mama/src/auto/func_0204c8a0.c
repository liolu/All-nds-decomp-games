/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202b0f0();                            /* extern */
M2C_UNK func_0202dd48();                            /* extern */
M2C_UNK func_0204c744();                            /* extern */
extern M2C_UNK data_0210fed0;

void func_0204c8a0(void) {
    s32 var_r2;

    func_0202dd48();
    func_0202b0f0();
    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_0210fed0 + (var_r2 * 4))) = 0;
        var_r2 += 1;
    } while (var_r2 < 0x16);
    func_0204c744();
}
