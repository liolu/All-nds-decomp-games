/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02008f48();                                /* extern */
M2C_UNK func_02050644();                            /* extern */
M2C_UNK func_02050694();                            /* extern */
M2C_UNK func_020507c4();   /* extern */
M2C_UNK func_0205117c(); /* extern */
M2C_UNK func_0205b170();                            /* extern */
extern void *data_020ca580;

s32 func_02050544(M2C_UNK arg0) {
    func_0205117c(0x60, 0x28, 4, 0xC, 0x3000);
    if (func_02008f48() == 0) {
        func_0205b170();
        M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) = (u8) (M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) | 4);
    } else {
        M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) = (u8) (M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) & ~4);
    }
    func_02050694();
    func_020507c4(arg0, 0x14, 0x58);
    func_02050644();
    M2C_FIELD(data_020ca580, s8 *, 0x1C)    = 1;
    M2C_FIELD(data_020ca580, s8 *, 0x1D)    = 0;
    M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) = (u8) (M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) | 2);
    M2C_FIELD(data_020ca580, s8 *, 0x1C1CD) = 0;
    return 0x60;
}
