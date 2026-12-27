/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020188a0();            /* extern */
M2C_UNK func_02025bbc();                            /* extern */
M2C_UNK func_02029964();                            /* extern */
M2C_UNK func_0202ca18();                         /* extern */

void func_02018818(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0202ca18(temp_r0);
    }
    func_020188a0(1, 1);
    func_02025bbc();
    func_02029964();
}
