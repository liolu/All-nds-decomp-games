/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02035300();                         /* extern */
M2C_UNK func_02054abc();   /* extern */

void func_02054de8(void) {
    if (func_02035300(2) >= 0x96) {
        func_02054abc(0, 5, 1);
    }
    if (func_02035300(2) < 0x2710) {
        return;
    }
    func_02054abc(5, 3, 2);
}
