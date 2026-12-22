/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0202b5cc();                                /* extern */
M2C_UNK func_0203ed90();         /* extern */

s32 func_0202bb18(s32 arg0) {
    s32 sp0;

    if (func_0202b5cc() == 0) {
        return 0;
    }
    func_0203ed90(arg0 + 0x30, &sp0, 4);
    return sp0;
}
