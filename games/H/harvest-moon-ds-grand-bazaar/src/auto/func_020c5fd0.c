#include "m2c.h"

s32 func_020c58e8();                                /* extern */
s32 func_020c6064();                         /* extern */
s32 func_020c6148();                         /* extern */
M2C_UNK func_020c61f0();                /* extern */
M2C_UNK func_020c6204();                /* extern */
M2C_UNK func_020c6260();                         /* extern */
M2C_UNK func_020c6268();                         /* extern */
extern M2C_UNK data_02279f7c;

void func_020c5fd0(void) {
    func_020c61f0(2, func_020c6064(2));
    func_020c6204(2, func_020c6148(2));
    if ((M2C_FIELD(&data_02279f7c, s32 *, 4) != 0) && ((func_020c58e8() & 3) != 1)) {
        return;
    }
    func_020c6260(0x0200002B);
    func_020c6268(0x023E0021);
}
