/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209dbf8();                            /* extern */
extern s16 data_021cd3f8;

void func_020aff94(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_021cd3f8 = 1;
        return;
    }
    func_0209dbf8();
}
