/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c93a8();                     /* extern */
M2C_UNK func_020fabfc();                      /* extern */
M2C_UNK func_020fdf90();            /* extern */
M2C_UNK func_020ffbbc();        /* extern */

void func_02004c28(void *arg0) {
    func_020ffbbc(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EC4), 0);
    func_020fdf90(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EB4), M2C_FIELD(arg0, s32 *, 0x1EB8));
    func_020fabfc(arg0 + 0x1EC0);
    func_020c93a8(1);
}
