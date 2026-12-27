#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
s32 func_020b5c70();                       /* extern */
extern s16 data_0226ed20;
extern M2C_UNK func_020891fc;

s32 func_02089cc4(void) {
    func_02087eb4(3);
    if (func_020b5c70(&func_020891fc) != 2) {
        func_02087eb4(9);
        return 0;
    }
    data_0226ed20 = 0;
    return 1;
}
