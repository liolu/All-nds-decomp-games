/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0202005c();           /* extern */
M2C_UNK func_0202015c();           /* extern */
extern s32 data_027c0004;
extern s32 data_027c0008;

void func_02001050(void *arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_r0 == 0) {
        return;
    }
    if (data_027c0008 & (0x20 << data_027c0004)) {
        func_0202015c(temp_r0, ((u32) (M2C_FIELD(arg0, s32 *, 0x90) << 0x10) >> 0x1C) * 0x10, 0x10);
        return;
    }
    func_0202005c(temp_r0, ((u32) (M2C_FIELD(arg0, s32 *, 0x90) << 0x10) >> 0x1C) * 0x10, 0x10);
}
