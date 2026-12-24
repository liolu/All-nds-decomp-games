#include "m2c.h"

M2C_UNK func_020536d4();          /* extern */
s32 func_0205530c();                             /* extern */
s32 func_02055cec();                        /* extern */
extern M2C_UNK data_020eac70;
extern M2C_UNK data_020eac90;

s32 func_02055e0c(u32 arg0, u32 arg1) {
    if (arg1 == 0) {
        func_020536d4(0, &data_020eac70);
        return 0;
    }
    if ((arg0 > arg1) || ((u32) (arg0 + M2C_FIELD(arg0, s32 *, 4)) < arg1)) {
        func_020536d4(0, &data_020eac90);
        return 0;
    }
    return func_02055cec(arg0, func_0205530c(arg1));
}
