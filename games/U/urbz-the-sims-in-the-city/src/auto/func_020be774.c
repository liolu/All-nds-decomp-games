/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b82b8();                            /* extern */
extern s16 data_0214d7e8;

void func_020be774(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_0214d7e8 = 1;
        return;
    }
    func_020b82b8();
}
