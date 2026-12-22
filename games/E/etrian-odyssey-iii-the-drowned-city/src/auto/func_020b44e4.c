/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_0201c568();                               /* extern */
s32 func_0203f904();                                /* extern */
M2C_UNK func_02085140();                         /* extern */
s32 func_020b4804();                                /* extern */
M2C_UNK func_020b4b44();                     /* extern */

void func_020b44e4(M2C_UNK arg0) {
    s32 *temp_r4;
    s32 temp_r0;
    s32 var_r4;

    if (func_0203f904() == 0) {
        temp_r4  = func_0201c568();
        temp_r0  = func_020b4804();
        *temp_r4 = temp_r0;
        if (temp_r0 == 0) {
            *temp_r4 = 0xC;
        }
    }
    func_020b4b44(arg0);
    var_r4 = 0;
    do {
        func_02085140((s16) (var_r4 + 0x1480));
        var_r4 += 1;
    } while (var_r4 < 0x40);
}
