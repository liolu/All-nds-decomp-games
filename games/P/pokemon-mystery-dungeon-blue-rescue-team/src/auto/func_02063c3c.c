/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_01ff818c();                         /* extern */
M2C_UNK func_02014484(); /* extern */
M2C_UNK func_02014a64();                         /* extern */
M2C_UNK func_02014b30();                         /* extern */
M2C_UNK func_0202bcec();                      /* extern */
extern void *data_020e06c8;

void func_02063c3c(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(data_020e06c8, s32 *, 0x28);
    func_01ff818c(temp_r4);
    func_02014b30(temp_r4);
    func_02014484(2, 0, 0x8FA, temp_r4, 0);
    func_0202bcec(data_020e06c8 + 0x14);
    func_02014a64(temp_r4);
}
