/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020a5140();           /* extern */
M2C_UNK func_020a51e4();                /* extern */

void func_020a6064(void *arg0, M2C_UNK arg1) {
    func_020a51e4(arg1, arg0 + 0xC);
    func_020a51e4(arg1, arg0 + 4);
    func_020a51e4(arg1, arg0 + 0x10);
    func_020a5140(arg1, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4) * 0x30C);
}
