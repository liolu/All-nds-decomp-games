/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020402cc();                            /* extern */
extern s16 data_020cbd48;

void func_0204de50(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_020cbd48 = 1;
        return;
    }
    func_020402cc();
}
