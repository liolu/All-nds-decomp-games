/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
M2C_UNK func_02046600();                            /* extern */
M2C_UNK func_020468dc();                            /* extern */
s16 func_02046a8c();                                /* extern */
extern void *data_020e05e0;

void func_02046b38(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e05e0 + 0x390, 0, 0);
    M2C_FIELD(data_020e05e0, s16 *, 0x37A) = func_02046a8c();
    func_0202c148(data_020e05e0 + 0x358);
    func_020468dc();
    func_02046600();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e05e0 + 0x358);
}
