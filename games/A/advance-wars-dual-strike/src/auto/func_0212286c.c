/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021123f8();                            /* extern */
extern s16 data_022db574;

void func_0212286c(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_022db574 = 1;
        return;
    }
    func_021123f8();
}
