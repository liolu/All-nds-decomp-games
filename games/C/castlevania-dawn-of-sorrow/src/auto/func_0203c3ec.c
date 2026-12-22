/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203c984();               /* extern */
extern s32 data_0208ac20;

void func_0203c3ec(s32 arg0) {
    s32 temp_r6;
    s32 var_r5;

    temp_r6 = data_0208ac20 + 0x37828;
    var_r5  = 0;
    do {
        func_0203c984(temp_r6, var_r5, 0);
        var_r5 += 1;
    } while (var_r5 < 7);
    func_0203c984(temp_r6, arg0, 1);
}
