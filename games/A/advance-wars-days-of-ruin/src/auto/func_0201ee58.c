#include "m2c.h"

M2C_UNK func_02000b9c();                         /* extern */
s32 func_0201ee94();                                /* extern */
M2C_UNK func_0201eed4();                            /* extern */
extern s32 data_020faf98;

s32 func_0201ee58(s32 arg0) {
    func_02000b9c(0x02000BF4);
    if (data_020faf98 != 0) {
        return 0;
    }
    data_020faf98 = arg0;
    func_0201eed4();
    return func_0201ee94();
}
