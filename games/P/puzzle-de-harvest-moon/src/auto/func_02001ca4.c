#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_0204c454();       /* extern */
extern M2C_UNK data_02067a20;
extern M2C_UNK data_02067a80;
extern M2C_UNK data_02067b00;
extern M2C_UNK func_02001d04;

s32 func_02001ca4(void) {
    func_02001178(3);
    if (func_0204c454(&func_02001d04,
                      M2C_FIELD(&data_02067a20, s32(**)(M2C_UNK *, M2C_UNK *), 0x38)(&data_02067a80, &data_02067b00),
                      &data_02067a80) == 2) {
        return 1;
    }
    func_020011dc();
    func_02001178(9);
    return 0;
}
