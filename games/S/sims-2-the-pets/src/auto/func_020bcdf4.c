/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bcf78();                            /* extern */
extern s16 data_0213cb08;

void func_020bcdf4(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_0213cb08 = 1;
        return;
    }
    func_020bcf78();
}
