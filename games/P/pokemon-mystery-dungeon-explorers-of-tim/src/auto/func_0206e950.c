/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206ec54();                            /* extern */
extern s16 data_022b86b4;

void func_0206e950(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_022b86b4 = 1;
        return;
    }
    func_0206ec54();
}
