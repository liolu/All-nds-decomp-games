/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
s16 func_020598a8();                                /* extern */
M2C_UNK func_02059ab0();                            /* extern */
M2C_UNK func_02059c64();                            /* extern */
extern void *data_020e0660;

void func_02059dc0(s32 arg0) {
    M2C_FIELD(data_020e0660, s16 *, 0x46) = func_020598a8();
    func_0202c148(data_020e0660 + 0x24);
    func_02059c64();
    func_02059ab0();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e0660 + 0x24);
}
