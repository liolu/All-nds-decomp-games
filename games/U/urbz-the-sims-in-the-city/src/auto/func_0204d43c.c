/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204d844();                             /* extern */
s32 func_0204d9ec();                        /* extern */

void func_0204d43c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0204d844(0x10000 - arg0);
    func_0204d9ec(temp_r4,
                  func_0204d9ec(func_0204d9ec(func_0204d9ec(0xFFFFFB34, arg0) + 0x1302, arg0) + 0xFFFFC9B3, arg0) + 0x1921B);
}
