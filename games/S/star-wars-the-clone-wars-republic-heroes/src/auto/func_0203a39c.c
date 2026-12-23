/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027654();                         /* extern */
M2C_UNK func_020454d0();                      /* extern */

void func_0203a39c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        func_02027654(M2C_FIELD(arg0, s32 *, 4) + 0x110);
    }
    func_020454d0(arg0);
}
