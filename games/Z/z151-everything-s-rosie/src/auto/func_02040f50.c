/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020c38();                         /* extern */
M2C_UNK func_020279b0();                    /* extern */
M2C_UNK func_02037adc();                            /* extern */
M2C_UNK func_02037b80();                            /* extern */
s32 func_020467ec();                                /* extern */
extern void *data_0207be60;

void func_02040f50(void) {
    s32 var_r1;

    func_02037adc();
    func_02037b80();
    var_r1 = func_02020c38(0x84);
    if (var_r1 != 0) {
        var_r1 = func_020467ec();
    }
    if (var_r1 != 0) {
        var_r1 += 0x1C;
    }
    func_020279b0(M2C_FIELD(data_0207be60, s32 *, 0x108), var_r1);
}
