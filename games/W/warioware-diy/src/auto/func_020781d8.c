#include "m2c.h"

M2C_UNK func_02000b98();                         /* extern */
s32 func_02078214();                                /* extern */
M2C_UNK func_02078254();                            /* extern */
extern s32 data_020c7904;

s32 func_020781d8(s32 arg0) {
    func_02000b98(0x02000BC0);
    if (data_020c7904 != 0) {
        return 0;
    }
    data_020c7904 = arg0;
    func_02078254();
    return func_02078214();
}
