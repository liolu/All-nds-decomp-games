/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144c38();                 /* extern */
M2C_UNK func_02145ba0();        /* extern */

void func_020a84a8(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 1;
    M2C_FIELD(arg0, s16 *, 2) = 1;
    M2C_FIELD(arg0, s16 *, 4) = 1;
    M2C_FIELD(arg0, s16 *, 6) = 1;
    func_02145ba0(arg0 + 8, 0, 0x120);
    func_02144c38(arg0 + 8, 0x120);
    func_02145ba0(arg0 + 0x128, 0, 0x444);
    func_02144c38(arg0 + 0x128, 0x444);
}
