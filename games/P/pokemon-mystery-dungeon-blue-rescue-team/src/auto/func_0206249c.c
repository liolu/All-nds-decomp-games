/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_020211ac();            /* extern */
s32 *func_02022188();               /* extern */
extern s32 *data_020e06b4;

s32 func_0206249c(void) {
    s32 *temp_r0;

    temp_r0                            = func_02022188(8, 8);
    data_020e06b4                      = temp_r0;
    *temp_r0                           = 0;
    M2C_FIELD(data_020e06b4, s32 *, 4) = 0;
    func_020211ac(0, 0x3B);
    return 1;
}
