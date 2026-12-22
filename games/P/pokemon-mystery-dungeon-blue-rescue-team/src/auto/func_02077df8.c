/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207800c();                            /* extern */
extern s16 data_021356dc;

void func_02077df8(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_021356dc = 1;
        return;
    }
    func_0207800c();
}
