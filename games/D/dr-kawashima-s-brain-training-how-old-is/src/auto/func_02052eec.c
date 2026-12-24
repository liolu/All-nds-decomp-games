/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02052f30();                  /* extern */

void func_02052eec(s32 *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) *arg0 <= 0) {
        return;
    }
    do {
        func_02052f30(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < (s32) *arg0);
}
