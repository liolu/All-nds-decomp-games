/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d11d4();                            /* extern */
extern M2C_UNK data_02117780;

void func_020d11c4(s32 arg0) {
    M2C_FIELD(&data_02117780, s32 *, 0x10) = arg0;
    func_020d11d4();
}
