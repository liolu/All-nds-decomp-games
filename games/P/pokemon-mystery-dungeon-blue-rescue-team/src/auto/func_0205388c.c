/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
s16 func_020535f8();                                /* extern */
M2C_UNK func_02053638();                            /* extern */
M2C_UNK func_02053750();                            /* extern */
extern void *data_020e062c;

void func_0205388c(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e062c + 0x40, 0, 0);
    M2C_FIELD(data_020e062c, s16 *, 0x2A) = func_020535f8();
    func_0202c148(data_020e062c + 8);
    func_02053750();
    func_02053638();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e062c + 8);
}
