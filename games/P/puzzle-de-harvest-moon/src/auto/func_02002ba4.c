#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020438f4();                            /* extern */
s32 func_0204af8c();                       /* extern */
extern M2C_UNK data_02067a20;
extern M2C_UNK func_020022f4;

s32 func_02002ba4(void) {
    if (M2C_FIELD(&data_02067a20, s32 *, 0x18) != 1) {
        func_020438f4();
    }
    func_02001178(3);
    if (func_0204af8c(&func_020022f4) == 2) {
        return 1;
    }
    func_02001178(9);
    return 0;
}
