/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s8 data_020f38a4;
extern s32 data_020f38bc;

void func_020191f8(s32 arg0, s8 arg1) {
    s32 var_r1;

    data_020f38a4 = arg1;
    if (arg0 != 0) {
        var_r1 = 0x8000;
    } else {
        var_r1 = 0;
    }
    data_020f38bc = var_r1;
}
