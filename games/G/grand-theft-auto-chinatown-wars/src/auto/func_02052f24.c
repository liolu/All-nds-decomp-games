/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052c30();                                /* extern */
M2C_UNK func_02139618();                    /* extern */
extern M2C_UNK data_021e1040;

void func_02052f24(void) {
    func_02139618(0, func_02052c30());
    M2C_FIELD(&data_021e1040, s32 *, 8) = 0;
}
