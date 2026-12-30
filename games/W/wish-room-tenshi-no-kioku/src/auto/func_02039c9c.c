/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02004f48();                         /* extern */
M2C_UNK func_02082ba8(); /* extern */
extern M2C_UNK data_020e0ce0;
extern M2C_UNK data_0210bc88;
extern u16 data_0211020c;

s32 func_02039c9c(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020e0ce0 + (data_0211020c * 4)));
    if (temp_r4 > 0) {
        do {
            func_02004f48(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x12C));
            var_r5 += 1;
        } while (var_r5 < temp_r4);
    }
    func_02082ba8(&data_0210bc88, 0, 0xF);
    func_02082ba8(&data_0210bc88, 1, 0xE);
    return 1;
}
