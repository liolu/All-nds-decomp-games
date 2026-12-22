/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021135a0();  /* extern */
s32 func_02113998();                                /* extern */
M2C_UNK func_02113a68();                         /* extern */
M2C_UNK func_02113af8();                     /* extern */

void func_0210926c(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_021135a0(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_02113998();
    func_02113af8(1);
    func_02113a68(temp_r4);
}
