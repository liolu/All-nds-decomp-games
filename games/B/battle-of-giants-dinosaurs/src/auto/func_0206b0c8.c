/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203d7b0();                         /* extern */
M2C_UNK func_0203dc9c();                         /* extern */
M2C_UNK func_0203dd10();                         /* extern */
M2C_UNK func_0203dda8();                            /* extern */
M2C_UNK func_0206b078();                         /* extern */
M2C_UNK func_0206b090(); /* extern */

void func_0206b0c8(void) {
    func_0206b078(0);
    func_0203dda8();
    func_0203dd10(8);
    func_0203dc9c(4);
    func_0206b090(3, 0, 1, 0, 2, 0x10, 0);
    func_0203d7b0(5);
    *(s32 *) 0x04001000 = (0x04001000U >> 0xE) | (*(s32 *) 0x04001000 & 0xFFFFE0FF);
}
