/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021150f4();                            /* extern */
extern s16 data_0217049c;

void func_021208c4(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_0217049c = 1;
        return;
    }
    func_021150f4();
}
