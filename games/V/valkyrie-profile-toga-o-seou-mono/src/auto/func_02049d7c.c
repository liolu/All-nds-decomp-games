/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02049724();
void func_02049ec0();
s32 func_02049e24();
M2C_UNK func_020462c4();           /* extern */
extern M2C_UNK data_0209d06c;
extern M2C_UNK data_0209d09c;

void func_02049d7c(void *arg0) {
    M2C_UNK saved_reg_r5;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5 = saved_reg_r5;
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        func_02049724(&data_0209d06c);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA0) == 0) {
        func_02049724(&data_0209d09c);
        return;
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xA8) <= 0) {
        return;
    }
    var_r6 = 0;
    do {
        if (M2C_FIELD(arg0, s32 *, 0x9C) == 1) {
            func_02049ec0(arg0, var_r4);
        } else {
            var_r5 = func_02049e24(arg0, var_r4);
        }
        func_020462c4(var_r5, M2C_FIELD(arg0, s32 *, 0x74) + var_r6, 0x1800);
        var_r4 += 1;
        var_r6 += 0x1800;
    } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xA8));
}
