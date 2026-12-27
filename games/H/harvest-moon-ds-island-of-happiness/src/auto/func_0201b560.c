#include "m2c.h"

s32 func_0201ae78();                                /* extern */
s32 func_0201b5f4();                         /* extern */
s32 func_0201b6d8();                         /* extern */
M2C_UNK func_0201b780();                /* extern */
M2C_UNK func_0201b794();                /* extern */
M2C_UNK func_0201b804();                         /* extern */
M2C_UNK func_0201b80c();                         /* extern */
extern M2C_UNK data_020e975c;

void func_0201b560(void) {
    func_0201b780(2, func_0201b5f4(2));
    func_0201b794(2, func_0201b6d8(2));
    if ((M2C_FIELD(&data_020e975c, s32 *, 4) != 0) && ((func_0201ae78() & 3) != 1)) {
        return;
    }
    func_0201b804(0x0200002B);
    func_0201b80c(0x023E0021);
}
