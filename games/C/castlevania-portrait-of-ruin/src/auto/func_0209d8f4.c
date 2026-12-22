/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209dbf8();                            /* extern */
extern s16 data_021ca1b4;

void func_0209d8f4(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_021ca1b4 = 1;
        return;
    }
    func_0209dbf8();
}
