/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02097518();                         /* extern */
M2C_UNK func_02097904();                         /* extern */
M2C_UNK func_020bea38();                            /* extern */
M2C_UNK func_020bf1f8(); /* extern */
extern void *data_021090f0;
extern M2C_UNK data_021d5a64;

void func_020beb3c(u32 arg0) {
    s32 temp_r4;

    if (arg0 <= 1U) {
        temp_r4 = arg0 * 0x61C;
        func_02097904(M2C_FIELD(data_021090f0, s32 *, 0x684) + 0x1C + temp_r4);
        func_02097518(M2C_FIELD(data_021090f0, s32 *, 0x684) + 0x1C + temp_r4);
        return;
    }
    func_020bea38();
    func_020bf1f8(2, &data_021d5a64, 0x10);
}
