/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020f10();                         /* extern */
M2C_UNK func_02027c88();                    /* extern */
M2C_UNK func_02027d38();                    /* extern */
M2C_UNK func_02037be0();                            /* extern */
M2C_UNK func_02037c68();                            /* extern */
s32 func_02042e54();                                /* extern */
extern void *data_0207f3e0;

void func_02037554(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r5;

    var_r5 = arg0;
    func_02037be0();
    func_02037c68();
    if (arg1 != 0) {
        return;
    }
    if (var_r5 != 0) {
        var_r5 += 0x1C;
    }
    func_02027d38(M2C_FIELD(data_0207f3e0, s32 *, 0x108), var_r5);
    var_r1 = func_02020f10(0x7C);
    if (var_r1 != 0) {
        var_r1 = func_02042e54();
    }
    if (var_r1 != 0) {
        var_r1 += 0x1C;
    }
    func_02027c88(M2C_FIELD(data_0207f3e0, s32 *, 0x108), var_r1);
}
