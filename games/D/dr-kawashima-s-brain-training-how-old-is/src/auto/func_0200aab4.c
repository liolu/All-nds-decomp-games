/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
int func_02006eb0();
s32 func_0200a5e4();
M2C_UNK func_02005608();
s32 func_0200aab4(s32 arg0) {
    s32 var_r5;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;
    s8 *new_var;
    new_var = (s8 *) arg0;
    var_r5  = 0;
    temp_r4 = func_02006e9c();
    if ((*((s32 *) (((s8 *) arg0) + 0xC))) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (!((*((s32 *) (new_var + 0xC))) & 0x44)) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        if (var_r5 != 0) {
            *((s32 *) (((s8 *) arg0) + 0xC)) |= 4;
            do {
                func_02005608(arg0 + 0x18);
            } while (!((*((s32 *) (((s8 *) arg0) + 0xC))) & 0x40));
        } else {
            do {
                func_02005608(arg0 + 0x18);
                if ((*((s32 *) (((s8 *) arg0) + 0xC))) & 1) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
            } while (var_r0_2 != 0);
        }
    }
    func_02006eb0(temp_r4);
    if (var_r5 != 0) {
        return func_0200a5e4(arg0);
    }
    if ((*((s32 *) (((s8 *) arg0) + 0x14))) == 0) {
        return 1;
    }
    return 0;
}
