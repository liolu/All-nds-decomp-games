/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02097518();                         /* extern */
M2C_UNK func_02097904();                         /* extern */
M2C_UNK func_020bea24();                            /* extern */
M2C_UNK func_020bf1e4(); /* extern */
extern void *data_021090d0;
extern M2C_UNK data_021d5a44;

void func_020beb28(u32 arg0) {
    s32 temp_r4;

    if (arg0 <= 1U) {
        temp_r4 = arg0 * 0x61C;
        func_02097904(M2C_FIELD(data_021090d0, s32 *, 0x684) + 0x1C + temp_r4);
        func_02097518(M2C_FIELD(data_021090d0, s32 *, 0x684) + 0x1C + temp_r4);
        return;
    }
    func_020bea24();
    func_020bf1e4(2, &data_021d5a44, 0x10);
}
