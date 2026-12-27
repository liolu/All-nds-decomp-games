/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4a24();                     /* extern */
M2C_UNK func_020f65ac();                      /* extern */
M2C_UNK func_020f98c0();            /* extern */
M2C_UNK func_020fb4cc();        /* extern */

void func_020047ec(void *arg0) {
    func_020fb4cc(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EC4), 0);
    func_020f98c0(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EB4), M2C_FIELD(arg0, s32 *, 0x1EB8));
    func_020f65ac(arg0 + 0x1EC0);
    func_020c4a24(1);
}
