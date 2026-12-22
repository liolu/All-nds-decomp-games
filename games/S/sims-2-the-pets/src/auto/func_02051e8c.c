/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02051ed4();                           /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_02109a44;

void func_02051e8c(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp0;

    sp0 = *arg2;
    if (func_02051ed4(&sp0) == 0) {
        return;
    }
    if (arg0 != 1) {
        return;
    }
    func_020cc16c(&data_02109a44);
}
