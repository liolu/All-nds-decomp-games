/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02074300(M2C_UNK);                         /* extern */
M2C_UNK func_ov003_0213ddcc(s32, M2C_UNK);                /* extern */
s32 func_0209d364(M2C_UNK *);                       /* extern */
extern M2C_UNK data_ov003_02142040;

void func_ov003_0213dd74(M2C_UNK arg0) {
    s32 var_r0;

    var_r0 = func_0209d364(&data_ov003_02142040);
    if (var_r0 == 0) {
        var_r0 = func_02074300(0x1A8);
    }
    if (var_r0 == 0) {
        return;
    }
    func_ov003_0213ddcc(var_r0, arg0);
}
