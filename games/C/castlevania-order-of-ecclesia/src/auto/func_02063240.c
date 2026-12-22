#include "m2c.h"

s32 func_020622b8();                                /* extern */
M2C_UNK func_02063130();                            /* extern */

u16 func_02063240(s32 arg0) {
    if (arg0 == 0) {
        return 0U;
    }
    func_02063130();
    return (u16) (arg0 - func_020622b8());
}
