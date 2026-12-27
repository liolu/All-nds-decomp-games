#include "m2c.h"

M2C_UNK func_020d2650();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e65f8();                            /* extern */
M2C_UNK func_020eba10();                     /* extern */
extern M2C_UNK data_0227e2ec;
extern M2C_UNK func_020e2258;

void func_020e221c(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0227e2ec, void **, 4), u8 *, 0x1D) == 2) {
        func_020e65f8();
    }
    func_020d2650();
    func_020eba10(8);
    func_020d6c58(&func_020e2258);
}
