/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202e488();                      /* extern */
M2C_UNK func_020302d8();                            /* extern */
M2C_UNK func_0206eb20();                            /* extern */
M2C_UNK func_02070e8c();                         /* extern */

void func_0206e7e0(void *arg0) {
    func_0206eb20();
    func_02070e8c(arg0 + 0x7C);
    func_0202e488(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return;
    }
    func_020302d8();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = -1;
}
