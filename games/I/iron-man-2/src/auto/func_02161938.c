/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02161994();                    /* extern */
M2C_UNK func_0216873c();                            /* extern */
M2C_UNK func_0216b044();                            /* extern */
M2C_UNK func_0216cd84();                         /* extern */

void func_02161938(void) {
    s32 temp_r0;

    temp_r0 = (s32) (0x8000 & *(u16 *) 0x02FFFFA8) >> 0xF;
    if (temp_r0 != 0) {
        func_0216cd84(temp_r0);
    }
    func_02161994(1, 1);
    func_0216873c();
    func_0216b044();
}
