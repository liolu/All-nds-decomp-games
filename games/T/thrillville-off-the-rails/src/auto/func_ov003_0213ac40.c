/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02074300(M2C_UNK);                         /* extern */
M2C_UNK func_ov003_0213ac98(s32, M2C_UNK);                /* extern */
s32 func_0209d364(M2C_UNK *);                       /* extern */
extern M2C_UNK data_ov003_0214178c;

void func_ov003_0213ac40(M2C_UNK arg0) {
    s32 var_r0;

    var_r0 = func_0209d364(&data_ov003_0214178c);
    if (var_r0 == 0) {
        var_r0 = func_02074300(0x1AC);
    }
    if (var_r0 == 0) {
        return;
    }
    func_ov003_0213ac98(var_r0, arg0);
}
