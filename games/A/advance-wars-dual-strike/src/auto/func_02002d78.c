/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002cd4();           /* extern */
s32 func_02017ee4();               /* extern */

void func_02002d78(s32 arg0, M2C_UNK arg1) {
    s32 temp_r2;

    temp_r2 = arg0 & 0x80;
    if (temp_r2 != 0) {
        func_02002cd4(arg0, arg1, 7);
        return;
    }
    func_02002cd4(arg0, arg1, func_02017ee4(arg0 & 0x7F, arg1, temp_r2));
}
