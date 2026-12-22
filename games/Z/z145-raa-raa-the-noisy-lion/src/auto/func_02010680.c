/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007100();                            /* extern */
extern s16 data_0207ca70;

void func_02010680(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_0207ca70 = 1;
        return;
    }
    func_02007100();
}
