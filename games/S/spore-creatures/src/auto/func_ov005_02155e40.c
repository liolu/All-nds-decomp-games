/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov005_02155e68();                                /* extern */
s32 func_02093480(M2C_UNK);                         /* extern */
extern s32 data_ov005_02169fa0;

void func_ov005_02155e40(void) {
    s32 var_r0;

    var_r0 = func_02093480(0x34);
    if (var_r0 != 0) {
        var_r0 = func_ov005_02155e68();
    }
    data_ov005_02169fa0 = var_r0;
}
