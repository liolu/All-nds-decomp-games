#include "m2c.h"

M2C_UNK func_020270d4(); /* extern */
M2C_UNK func_02028d00();                      /* extern */
s32 func_ov022_0222ee20(); /* extern */
M2C_UNK func_ov022_0222fae8(); /* extern */
M2C_UNK func_ov022_0222fb60();      /* extern */

void func_020ae040(void *arg0) {
    if (func_ov022_0222ee20(arg0, 1, 4, 0) == 0) {
        func_02028d00(arg0);
        return;
    }
    func_ov022_0222fae8(0, 0x68, 0x140);
    func_ov022_0222fb60(0, 1);
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    func_020270d4(0, 4, -0x10, 0, 0x3C);
}
