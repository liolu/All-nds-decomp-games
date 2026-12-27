#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_0204c42c();              /* extern */
extern M2C_UNK data_02067a20;
extern M2C_UNK data_02067dc0;

s32 func_02002120(void) {
    if (M2C_FIELD(&data_02067a20, s32 *, 0x18) == 6) {
        return 1;
    }
    if (M2C_FIELD(&data_02067a20, s32 *, 0x18) != 4) {
        return 0;
    }
    func_02001178(6);
    if (func_0204c42c(&data_02067dc0, 0xD) == 0) {
        return 1;
    }
    func_020011dc();
    return 0;
}
