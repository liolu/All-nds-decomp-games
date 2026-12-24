/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov056_02224dbc();               /* extern */
s8 *func_ov056_02224dc4();               /* extern */
M2C_UNK func_ov056_02226c58();           /* extern */
s32 *func_ov056_02228584();              /* extern */
M2C_UNK func_ov056_0222858c();         /* extern */

void func_ov056_0222849c(void *arg0) {
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r4;
    void *temp_r6;

    M2C_FIELD(arg0, s8 *, 0x370)          = 0;
    *func_ov056_02228584(arg0 + 0x34C)    = 3;
    *func_ov056_02228584(arg0 + 0x34C, 1) = 5;
    *func_ov056_02228584(arg0 + 0x34C, 2) = 7;
    *func_ov056_02228584(arg0 + 0x34C, 3) = 8;
    *func_ov056_02228584(arg0 + 0x34C, 4) = 0xA;
    *func_ov056_02228584(arg0 + 0x34C, 5) = 0xC;
    var_r4                                = 0;
    temp_r6                               = arg0 + 0x1C;
    do {
        if (var_r4 < 3) {
            *func_ov056_02224dc4(arg0 + 0x364, var_r4) = 0;
            temp_r7                                    = func_ov056_02224dbc(temp_r6, var_r4);
            func_ov056_0222858c(temp_r7, *func_ov056_02228584(arg0 + 0x34C, var_r4), 0);
        } else {
            *func_ov056_02224dc4(arg0 + 0x364, var_r4) = 1;
            temp_r7_2                                  = func_ov056_02224dbc(temp_r6, var_r4);
            func_ov056_0222858c(temp_r7_2, *func_ov056_02228584(arg0 + 0x34C, var_r4), 1);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
    func_ov056_02226c58(arg0, 0);
}
