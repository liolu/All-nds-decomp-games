/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020413e4();                         /* extern */
M2C_UNK func_020522c4(); /* extern */
extern M2C_UNK func_020416c0;
extern M2C_UNK func_020416dc;

void *func_0204149c(void *arg0) {
    u32 var_r4;

    func_020522c4(arg0 + 0x18, 0x10, 0x20, &func_020416c0, &func_020416dc);
    var_r4 = arg0 + 0x218;
    do {
        func_020413e4(var_r4);
        var_r4 += 8;
    } while (var_r4 < (u32) (arg0 + 0x298));
    M2C_FIELD(arg0, s8 *, 7)  = 0;
    M2C_FIELD(arg0, s8 *, 6)  = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    return arg0;
}
