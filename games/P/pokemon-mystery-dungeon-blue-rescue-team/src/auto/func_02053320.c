/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
s16 func_02053050();                                /* extern */
M2C_UNK func_02053090();                            /* extern */
M2C_UNK func_020531c4();                            /* extern */
extern void *data_020e0624;

void func_02053320(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e0624 + 0x40, 0, 0);
    M2C_FIELD(data_020e0624, s16 *, 0x2A) = func_02053050();
    func_0202c148(data_020e0624 + 8);
    func_020531c4();
    func_02053090();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e0624 + 8);
}
