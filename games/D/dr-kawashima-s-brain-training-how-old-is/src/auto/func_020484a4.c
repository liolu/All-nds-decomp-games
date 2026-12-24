/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02048d1c();
void func_02049168();
s32 func_020484a4(s32 arg0) {
    s32 temp_r5;
    s8 temp_r2;
    int new_var;
    s8 *new_var2;
    new_var2           = ((s8 *) arg0) + 0x7B0;
    *((s8 *) new_var2) = 1;
    new_var            = 0x18;
    temp_r2            = *((s8 *) (((s8 *) arg0) + 0x7A0));
    if (((s32) temp_r2) < 0) {
        return 0;
    }
    temp_r5 = ((*((s8 *) (((s8 *) arg0) - -0x7A1))) * new_var) + ((temp_r2 * 0xD8) + arg0);
    func_02048d1c(temp_r5, arg0 + 0x798);
    func_02049168(arg0 + 0x798, arg0, -1, -1, 0, 0);
    return temp_r5;
}
