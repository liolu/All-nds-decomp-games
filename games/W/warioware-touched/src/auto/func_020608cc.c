/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020690d0();         /* extern */
extern M2C_UNK data_02121580;

void func_020608cc(void *arg0, u8 *arg1, u8 arg2) {
    s32 temp_r2;
    s32 temp_r3;

    if (*arg1 == arg2) {
        return;
    }
    *arg1   = arg2;
    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    temp_r3 = *arg1 * 0x48;
    func_020690d0(&data_02121580, temp_r2 + 0x19C + temp_r3, temp_r2 + 0x1C0 + temp_r3);
}
