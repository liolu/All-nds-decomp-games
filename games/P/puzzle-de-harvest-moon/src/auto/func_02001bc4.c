#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
extern M2C_UNK data_02067a20;

s32 func_02001bc4(void) {
    if (M2C_FIELD(&data_02067a20, s32 *, 0x18) != 2) {
        return 0;
    }
    func_02001178(3);
    return 1;
}
