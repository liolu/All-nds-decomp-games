/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
M2C_UNK func_0203a87c();                            /* extern */
M2C_UNK func_0203a9fc();                            /* extern */
extern void *data_020e0564;

void func_0203ab44(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e0564 + 0x5C, 0, 0);
    M2C_FIELD(data_020e0564, s16 *, 0x46) = (s16) M2C_FIELD(data_020e0564, s32 *, 0x20);
    func_0202c148(data_020e0564 + 0x24);
    func_0203a9fc();
    func_0203a87c();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e0564 + 0x24);
}
