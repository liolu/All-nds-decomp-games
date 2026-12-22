/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201380c();                 /* extern */

void func_02026e8c(void *arg0, s32 *arg1) {
    s32 temp_r1;

    temp_r1                       = *arg1;
    M2C_FIELD(arg0, s32 *, 0x474) = (s32) (M2C_FIELD(arg0, s32 *, 0x474) & ~(1 << temp_r1));
    func_0201380c(arg0 + 0x750, 1 << temp_r1);
}
