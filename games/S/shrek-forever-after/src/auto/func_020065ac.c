/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200668c();                         /* extern */
extern M2C_UNK data_02139bc0;

s32 func_020065ac(void) {
    if (M2C_FIELD(&data_02139bc0, u8 *, 1) == 0) {
        return 0;
    }
    func_0200668c(0);
    return 1;
}
