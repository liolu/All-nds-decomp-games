/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02014d7c();                        /* extern */
M2C_UNK func_02066de0();                 /* extern */

void func_0205d750(void *arg0) {
    void *temp_r0;

    if ((M2C_FIELD(func_02014d7c(), u16 *, 0x118) & 0x400) == 0x400) {
        temp_r0                          = func_02014d7c(arg0);
        M2C_FIELD(temp_r0, u16 *, 0x118) = (u16) (0xFFFFFBFF & M2C_FIELD(temp_r0, u16 *, 0x118));
        func_02066de0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x30), s32 *, 0xEC) +
                          (0xA8 * M2C_FIELD(arg0, u16 *, 0x24)),
                      arg0);
    }
}
