/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02027928();                /* extern */
M2C_UNK func_02027ad4();            /* extern */
M2C_UNK func_02029184();                            /* extern */
M2C_UNK func_02029e48();                            /* extern */
M2C_UNK func_0202b49c(); /* extern */
M2C_UNK func_0202b844();            /* extern */
s32 func_ov005_0233a7c4();                       /* extern */

void func_020787d4(void *arg0) {
    func_02029184();
    func_0202b844(0, 0);
    func_0202b49c(func_ov005_0233a7c4(0x7D00001C), 0, 0, 0, 0);
    func_02029e48();
    func_02027ad4(0x3F8, 1);
    func_02027928(0x48000010, 0x3C0);
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0;
}
