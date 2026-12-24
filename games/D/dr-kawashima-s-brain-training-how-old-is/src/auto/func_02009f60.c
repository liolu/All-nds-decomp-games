/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
M2C_UNK func_02005608();
s32 func_02009f60(s32 arg0, s32 arg1) {
    s32 temp_r5;
    s8 *new_var2;
    s8 *new_var3;
    s32 var_r0;
    s32 var_r0_2;
    int new_var;
    s32 var_r0_3;
    s32 var_r6;
    new_var2 = (s8 *) arg0;
    temp_r5  = func_02006e9c();
    if ((*((s32 *) (new_var2 + 0x10))) & 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        var_r6 = 1;
    } else {
        new_var = 0;
        var_r6  = new_var;
    }
    if (var_r6 != 0) {
        new_var3 = (s8 *) arg0;
        if ((*((s32 *) (new_var3 + 0x10))) & 0x10) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            *((s32 *) (new_var2 + 0x10)) |= 0x40;
            do {
                func_02005608(arg0 + 0xE);
                if ((*((s32 *) (new_var2 + 0x10))) & 0x40) {
                    var_r0_3 = 1;
                } else {
                    var_r0_3 = 0;
                }
            } while (var_r0_3 != 0);
        } else {
            *((s32 *) (new_var3 + 0x10)) |= 8;
        }
    }
    func_02006eb0(temp_r5);
    return var_r6;
}
