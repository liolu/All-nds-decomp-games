/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020c38();                         /* extern */
M2C_UNK func_020279b0();                    /* extern */
M2C_UNK func_02027a60();                    /* extern */
s32 func_02042614();                                /* extern */
extern void *data_0207be60;

void func_02046f08(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = arg0;
    if (var_r0 != 0) {
        var_r0 += 0x1C;
    }
    func_02027a60(M2C_FIELD(data_0207be60, s32 *, 0x108), var_r0);
    if (arg1 > 2) {
        return;
    }
    var_r1 = func_02020c38(0x7C);
    if (var_r1 != 0) {
        var_r1 = func_02042614();
    }
    if (var_r1 != 0) {
        var_r1 += 0x1C;
    }
    func_020279b0(M2C_FIELD(data_0207be60, s32 *, 0x108), var_r1);
}
