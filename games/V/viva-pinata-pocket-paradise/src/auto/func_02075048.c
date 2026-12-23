/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02074ff4();                         /* extern */
M2C_UNK func_0208c088();            /* extern */

void *func_02075048(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_02074ff4(var_r5);
        var_r5 += 0x640U >> 2;
    } while (var_r5 < (u32) (arg0 + 0x640));
    func_0208c088((void *) arg0, 0, 0x640);
    M2C_FIELD(arg0, s32 *, 0x640) = 0;
    M2C_FIELD(arg0, s32 *, 0x644) = 0;
    return (void *) arg0;
}
