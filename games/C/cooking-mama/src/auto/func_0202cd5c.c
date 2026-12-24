/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202cc38();
void func_020098f8();
extern M2C_UNK data_020e835c;
extern M2C_UNK data_020e8370;

s32 func_0202cd5c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;

    temp_r0 = func_0202cc38(arg0);
    if (temp_r0 != -1) {
        temp_r1 = temp_r0 * 0x50;
        if (*(s32 *) ((s8 *) &data_020e8370 + temp_r1) & 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            func_020098f8((s8 *) &data_020e835c + temp_r1 + 8);
            return arg0;
        }
    }
    return 0;
}
