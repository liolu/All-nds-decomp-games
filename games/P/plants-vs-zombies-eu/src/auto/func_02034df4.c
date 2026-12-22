/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201afe0();           /* extern */
extern M2C_UNK data_02106ed0;

void func_02034df4(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    func_0201afe0((arg0 * 0x8C) + (s32) &data_02106ed0 + 0x50, arg1, 0x34);
}
