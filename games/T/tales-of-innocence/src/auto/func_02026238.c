/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
extern M2C_UNK data_02102f60;

s32 func_02026238(void) {
    if (M2C_FIELD(&data_02102f60, s32 *, 0x1C) != 2) {
        return 0;
    }
    M2C_FIELD(&data_02102f60, s16 *, 4) = 0;
    func_02025ba4(3);
    return 1;
}
