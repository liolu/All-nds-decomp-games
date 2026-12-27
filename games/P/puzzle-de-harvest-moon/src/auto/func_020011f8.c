#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_0204afcc();            /* extern */
extern M2C_UNK data_02067ac0;
extern M2C_UNK func_02001238;

s32 func_020011f8(void) {
    func_02001178(3);
    if (func_0204afcc(&func_02001238, &data_02067ac0) == 2) {
        return 1;
    }
    func_020011dc();
    func_02001178(9);
    return 0;
}
