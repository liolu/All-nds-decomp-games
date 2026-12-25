/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207d508();
extern M2C_UNK data_020a9af8;

s32 func_0207fe18(s32 arg0) {
    s32 var_r2;
    void *temp_r0;

    func_0207d508(arg0);
    var_r2            = 0;
    *(M2C_UNK *) arg0 = &data_020a9af8;
    do {
        ((struct {
            u8 p[0x44];
            s32 e[1];
        } *) (arg0))
            ->e[var_r2] = 0;
        var_r2 += 1;
    } while (var_r2 < 0x10);
    return arg0;
}
