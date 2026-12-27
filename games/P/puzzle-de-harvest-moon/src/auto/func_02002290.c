#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_0204af54();                       /* extern */
extern M2C_UNK func_020022c0;

s32 func_02002290(void) {
    func_02001178(3);
    if (func_0204af54(&func_020022c0) == 2) {
        return 1;
    }
    func_020011dc();
    return 0;
}
