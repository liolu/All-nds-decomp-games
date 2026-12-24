/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02020b78();
void func_02020b28();
void func_02020ad4(s32 arg0, s32 arg1) {
    s32 temp_ge;
    u8 new_var;
    u8 temp_r2;
    if (arg1 <= 0) {
        return;
    }
    temp_r2 = (new_var = *((u8 *) (((s8 *) arg0) + 4)));
    if (arg1 >= ((s32) temp_r2)) {
        return;
    }
    temp_ge                       = func_02020b78(arg0, arg1, temp_r2);
    *((u8 *) (((s8 *) arg0) + 4)) = (u8) arg1;
    if (!(temp_ge >= 0)) {
        return;
    }
    func_02020b28(arg0, arg1);
}
