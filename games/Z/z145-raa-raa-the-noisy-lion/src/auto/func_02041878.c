/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020f10();                         /* extern */
M2C_UNK func_02027c88();                    /* extern */
M2C_UNK func_02037be0();                            /* extern */
M2C_UNK func_02037c84();                            /* extern */
s32 func_02047098();                                /* extern */
extern void *data_0207f3e0;

void func_02041878(void) {
    s32 var_r1;

    func_02037be0();
    func_02037c84();
    var_r1 = func_02020f10(0x84);
    if (var_r1 != 0) {
        var_r1 = func_02047098();
    }
    if (var_r1 != 0) {
        var_r1 += 0x1C;
    }
    func_02027c88(M2C_FIELD(data_0207f3e0, s32 *, 0x108), var_r1);
}
