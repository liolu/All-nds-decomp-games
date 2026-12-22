#include "m2c.h"

s32 func_02003d58();                         /* extern */
M2C_UNK func_02003e40();                     /* extern */
M2C_UNK func_02004098();                     /* extern */
M2C_UNK func_ov000_022bcc80();               /* extern */

void func_020578a8(void) {
    if (func_02003d58(1) != 0) {
        func_ov000_022bcc80(3);
        return;
    }
    func_02003e40(1);
    func_02003e40(4);
    func_ov000_022bcc80(3);
    func_02004098(4);
    func_02004098(1);
}
