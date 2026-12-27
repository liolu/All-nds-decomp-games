#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_0204b83c();                       /* extern */
extern M2C_UNK func_02002200;

s32 func_020021d0(void) {
    func_02001178(3);
    if (func_0204b83c(&func_02002200) == 2) {
        return 1;
    }
    func_020011dc();
    return 0;
}
