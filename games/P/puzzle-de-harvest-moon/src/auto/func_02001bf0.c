#include "m2c.h"

M2C_UNK func_020011dc();                            /* extern */
s32 func_0204b290();                       /* extern */
extern M2C_UNK func_02001c18;

s32 func_02001bf0(void) {
    if (func_0204b290(&func_02001c18) == 2) {
        return 1;
    }
    func_020011dc();
    return 0;
}
