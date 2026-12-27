#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_020b5cb0();            /* extern */
extern M2C_UNK data_02270120;
extern M2C_UNK func_02087f7c;

s32 func_02087f3c(void) {
    func_02087eb4(3);
    if (func_020b5cb0(&func_02087f7c, &data_02270120) == 2) {
        return 1;
    }
    func_02087f18();
    func_02087eb4(9);
    return 0;
}
