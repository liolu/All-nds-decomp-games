/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_0201c568();                               /* extern */
s32 func_0203cf04();                                /* extern */
M2C_UNK func_02062dbc();                     /* extern */
M2C_UNK func_ov002_02143d70();     /* extern */

void func_020b47c0(void) {
    s32 *temp_r0;

    temp_r0 = func_0201c568();
    *temp_r0 -= 1;
    func_02062dbc(0x78);
    func_ov002_02143d70(func_0203cf04(), *temp_r0, 0);
}
