/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02028224();                            /* extern */
M2C_UNK func_020286f8();                 /* extern */
M2C_UNK func_020287ac();                 /* extern */

void func_0202a980(void *arg0) {
    void *temp_r2;

    func_02028224();
    func_020287ac(arg0, 0);
    func_020286f8(arg0, 0);
    temp_r2                      = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_r2, u16 *, 4) = (u16) (0x300 | (M2C_FIELD(temp_r2, u16 *, 4) & 0xC0FF));
}
