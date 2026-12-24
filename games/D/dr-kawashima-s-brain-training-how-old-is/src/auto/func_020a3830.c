/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020a431c();
void func_020a3ba4();
void func_020a3830(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020a431c(((s32 *) arg0)[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 0x80);
    func_020a3ba4(arg1);
}
