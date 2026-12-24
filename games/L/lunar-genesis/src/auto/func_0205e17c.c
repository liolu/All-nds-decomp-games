/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02080f8c(s32, M2C_UNK);                /* extern */
extern u32 data_02137fe0;

u32 func_0205e17c(u32 arg0) {
    u32 var_r4;

    var_r4 = arg0;
    if (var_r4 < (u32) data_02137fe0) {
        var_r4 += 0x10000;
    }
    func_02080f8c(var_r4 & ~0x1F, 0x20);
    return var_r4;
}
