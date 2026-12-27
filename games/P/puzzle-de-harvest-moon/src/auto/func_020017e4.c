#include "m2c.h"

M2C_UNK func_020011dc();                            /* extern */
s32 func_0204b164();                       /* extern */
extern M2C_UNK func_0200180c;

s32 func_020017e4(void) {
    if (func_0204b164(&func_0200180c) == 2) {
        return 1;
    }
    func_020011dc();
    return 0;
}
