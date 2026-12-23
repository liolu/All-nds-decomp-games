/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013538();                         /* extern */
extern M2C_UNK data_020bb6f4;

void func_020138b4(s32 arg0) {
    if (arg0 != 0) {
        func_02013538(M2C_FIELD(&data_020bb6f4, s32 *, 8));
        return;
    }
    func_02013538(M2C_FIELD(&data_020bb6f4, s32 *, 4));
}
