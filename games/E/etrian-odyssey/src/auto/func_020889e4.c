#include "m2c.h"

M2C_UNK func_02017670(M2C_UNK);                     /* extern */
M2C_UNK func_020aac04(M2C_UNK);                     /* extern */
M2C_UNK func_020aac24(M2C_UNK);                     /* extern */

void func_020889e4(void *arg0) {
    if ((M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x14) == NULL) && ((M2C_FIELD(arg0, s32 *, 0x20) & 1) == 1)) {
        return;
    }
    func_020aac04(2);
    func_02017670(0);
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x14)(arg0 + 0x30);
    func_02017670(1);
    func_020aac24(2);
}
