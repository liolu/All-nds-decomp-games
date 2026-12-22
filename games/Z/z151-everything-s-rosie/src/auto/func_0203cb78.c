/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020c38();                         /* extern */
M2C_UNK func_020279b0();                    /* extern */
M2C_UNK func_02027a60();                    /* extern */
s32 func_0203cc34();                                /* extern */
extern void *data_0207be60;

void func_0203cb78(s32 arg0) {
    s32 var_r1;
    s32 var_r1_2;

    var_r1 = arg0;
    if (var_r1 != 0) {
        var_r1 += 0x1C;
    }
    func_02027a60(M2C_FIELD(data_0207be60, s32 *, 0x108), var_r1);
    var_r1_2 = func_02020c38(0x6C);
    if (var_r1_2 != 0) {
        var_r1_2 = func_0203cc34();
    }
    if (var_r1_2 != 0) {
        var_r1_2 += 0x1C;
    }
    func_020279b0(M2C_FIELD(data_0207be60, s32 *, 0x108), var_r1_2);
}
