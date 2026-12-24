#include "m2c.h"

s32 func_02015560(s32);                             /* extern */
M2C_UNK func_0201584c();                            /* extern */
M2C_UNK func_02016004();                            /* extern */
M2C_UNK func_02017424(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02019e74(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0201c020(M2C_UNK, M2C_UNK);            /* extern */
extern u32 data_020d94ac;

s32 func_02061674(u32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (data_020d94ac == arg0) {
        return 0;
    }
    data_020d94ac = arg0;
    func_0201584c();
    switch (arg0) {
        default:
            break;
        case 0:
            var_r4 = func_02015560(0);
            func_02019e74(0, 0, 0x1000);
            break;
        case 1:
            var_r4 = func_02015560(0);
            func_0201c020(2, 0xC000);
            func_02017424(-0x190, 0x14);
            func_02016004();
            break;
        case 2:
            var_r4 = func_02015560(1);
            func_02019e74(0x40000, 0x9800, 0x1000);
            func_02017424(-0x190, 0x14);
            func_02016004();
            break;
        case 3:
            var_r4 = func_02015560(1);
            func_02019e74(0, 0, 0x1000);
            func_02017424(-0x384, 0x14);
            func_02016004();
            break;
    }
    return var_r4;
}
