/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02004a24();                            /* extern */
extern s16 data_02092628;

void func_020047d4(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_02092628 = 1;
        return;
    }
    func_02004a24();
}
