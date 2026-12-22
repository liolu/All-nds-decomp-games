/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b82b8();                            /* extern */
extern s16 data_0214b2a0;

void func_020b82cc(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_0214b2a0 = 1;
        return;
    }
    func_020b82b8();
}
