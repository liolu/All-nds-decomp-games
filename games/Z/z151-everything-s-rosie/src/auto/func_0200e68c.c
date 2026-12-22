/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007100();                            /* extern */
M2C_UNK func_020076ec();                            /* extern */
M2C_UNK func_0200c5d4();                         /* extern */
M2C_UNK func_0200e714();            /* extern */

void func_0200e68c(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0200c5d4(temp_r0);
    }
    func_0200e714(1, 1);
    func_020076ec();
    func_02007100();
}
