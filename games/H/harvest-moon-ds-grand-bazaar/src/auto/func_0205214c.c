#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b7f0();            /* extern */
extern u8 data_0225f43d;

s32 func_0205214c(void) {
    if (data_0225f43d != 1) {
        return 0;
    }
    func_0200b150(1);
    data_0225f43d = 4;
    func_0200b7f0(5, 2);
    return 1;
}
