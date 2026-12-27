/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3724();                     /* extern */
M2C_UNK func_020f4ca4();                      /* extern */
M2C_UNK func_020f7fb8();            /* extern */
M2C_UNK func_020f9bcc();        /* extern */

void func_020047ec(void *arg0) {
    func_020f9bcc(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EC4), 0);
    func_020f7fb8(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EB4), M2C_FIELD(arg0, s32 *, 0x1EB8));
    func_020f4ca4(arg0 + 0x1EC0);
    func_020c3724(1);
}
