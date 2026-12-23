/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02095354();                            /* extern */
extern s16 data_020c898c;

void func_0208dee4(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_020c898c = 1;
        return;
    }
    func_02095354();
}
