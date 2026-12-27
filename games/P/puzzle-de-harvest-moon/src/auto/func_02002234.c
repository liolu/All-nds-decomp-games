#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
M2C_UNK func_02002a94();                            /* extern */
s32 func_0204b39c();              /* extern */
extern M2C_UNK func_0200226c;

s32 func_02002234(void) {
    func_02001178(3);
    if (func_0204b39c(&func_0200226c, 0) == 2) {
        return 1;
    }
    func_020011dc();
    func_02002a94();
    return 0;
}
