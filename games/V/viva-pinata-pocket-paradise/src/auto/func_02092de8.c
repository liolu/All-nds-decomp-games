/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208bd50();                            /* extern */
extern s16 data_020d7124;

void func_02092de8(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_020d7124 = 1;
        return;
    }
    func_0208bd50();
}
