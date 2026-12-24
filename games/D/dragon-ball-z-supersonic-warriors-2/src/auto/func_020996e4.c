/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011f8(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_020992f8();                            /* extern */
M2C_UNK func_020993bc(u16);                         /* extern */
M2C_UNK func_02099470();                            /* extern */
M2C_UNK func_0209957c();                            /* extern */
M2C_UNK func_020996a4(u16);                         /* extern */
extern u16 data_020d9318;

s32 func_020996e4(void) {
    func_020996a4(data_020d9318);
    func_0209957c();
    func_02099470();
    func_020992f8();
    func_020993bc(data_020d9318);
    data_020d9318 += 1;
    if ((func_020011f8(0x200) != 0) && (func_020011f8(0x100) != 0) && (func_020011f8(4) != 0) && (func_020011f8(8) != 0) &&
        (func_020011f8(1) == 0) && (func_020011f8(2) == 0) && (func_020011f8(0x400) == 0) && (func_020011f8(0x800) == 0)) {
        data_020d9318 = 0;
        return 2;
    }
    if ((func_02001230(1) != 0) || (func_02001230(2) != 0)) {
        data_020d9318 = 0;
        return 3;
    }
    if ((u32) data_020d9318 >= 0x6EU) {
        data_020d9318 = 0;
        return 1;
    }
    return 0;
}
