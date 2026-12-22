/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020069f4();                            /* extern */
M2C_UNK func_02006ed8();                            /* extern */
M2C_UNK func_0200cff0();                         /* extern */
M2C_UNK func_0200fc04();            /* extern */

void func_0200fb7c(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0200cff0(temp_r0);
    }
    func_0200fc04(1, 1);
    func_02006ed8();
    func_020069f4();
}
