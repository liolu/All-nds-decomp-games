/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206441c();                            /* extern */

void func_02029b88(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;

    func_0206441c();
    temp_r2                         = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_r2, u16 *, 4)    = (u16) (0x3FFF & M2C_FIELD(temp_r2, u16 *, 4));
    M2C_FIELD(temp_r2, u16 *, 0x24) = (u16) (0xF3FF & M2C_FIELD(temp_r2, u16 *, 0x24));
    temp_r2_2                       = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_r2_2, u16 *, 4)  = (u16) (0x500 | (M2C_FIELD(temp_r2_2, u16 *, 4) & 0xC0FF));
}
