#include "m2c.h"

s32 func_0202bec0();                                /* extern */
s32 func_0202c588();                         /* extern */
s32 func_0202c66c();                         /* extern */
M2C_UNK func_0202c714();                /* extern */
M2C_UNK func_0202c728();                /* extern */
M2C_UNK func_0202c7f0();                         /* extern */
M2C_UNK func_0202c7f8();                         /* extern */
extern M2C_UNK data_02101298;

void func_0202c4f4(void) {
    func_0202c714(2, func_0202c588(2));
    func_0202c728(2, func_0202c66c(2));
    if ((M2C_FIELD(&data_02101298, s32 *, 4) != 0) && ((func_0202bec0() & 3) != 1)) {
        return;
    }
    func_0202c7f0(0x0200002B);
    func_0202c7f8(0x023E0021);
}
