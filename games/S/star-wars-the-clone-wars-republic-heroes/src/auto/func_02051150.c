/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020572e8();                            /* extern */
extern s16 data_020b256c;

void func_02051150(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_020b256c = 1;
        return;
    }
    func_020572e8();
}
