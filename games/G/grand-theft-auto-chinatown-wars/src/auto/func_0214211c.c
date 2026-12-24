/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136a60();                            /* extern */
extern s16 data_021fcbdc;

void func_0214211c(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_021fcbdc = 1;
        return;
    }
    func_02136a60();
}
