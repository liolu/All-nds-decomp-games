/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02014680();                            /* extern */
extern s16 data_02136970;

void func_0201a968(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_02136970 = 1;
        return;
    }
    func_02014680();
}
