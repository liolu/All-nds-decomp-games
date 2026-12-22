/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02057920();                            /* extern */
extern s16 data_02163c68;

void func_02051848(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_02163c68 = 1;
        return;
    }
    func_02057920();
}
