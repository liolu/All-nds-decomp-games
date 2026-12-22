/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
M2C_UNK func_02005b64();                            /* extern */
M2C_UNK func_0200b8dc();                         /* extern */
M2C_UNK func_0200e104();            /* extern */

void func_0200e07c(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0200b8dc(temp_r0);
    }
    func_0200e104(1, 1);
    func_02005b64();
    func_02005578();
}
