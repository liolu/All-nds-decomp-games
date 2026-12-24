/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202b0f0();                            /* extern */
M2C_UNK func_0202dd48();                            /* extern */
M2C_UNK func_02034174();                            /* extern */
M2C_UNK func_0204b944();                            /* extern */
extern M2C_UNK data_0210fad8;

void func_0204bb08(void) {
    s32 var_r2;

    func_0202dd48();
    func_0202b0f0();
    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_0210fad8 + (var_r2 * 4))) = 0;
        var_r2 += 1;
    } while (var_r2 < 0x44);
    func_02034174();
    func_0204b944();
}
