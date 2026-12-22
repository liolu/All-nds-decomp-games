#include "m2c.h"

s32 func_020062bc();                                /* extern */
s32 func_02006a38();                         /* extern */
s32 func_02006b1c();                         /* extern */
M2C_UNK func_02006bc4();                /* extern */
M2C_UNK func_02006bd8();                /* extern */
M2C_UNK func_02006cd4();                         /* extern */
M2C_UNK func_02006cdc();                         /* extern */
extern M2C_UNK data_0212defc;

void func_020069a4(void) {
    func_02006bc4(2, func_02006a38(2));
    func_02006bd8(2, func_02006b1c(2));
    if ((M2C_FIELD(&data_0212defc, s32 *, 4) != 0) && ((func_020062bc() & 3) != 1)) {
        return;
    }
    func_02006cd4(0x0200002B);
    func_02006cdc(0x023E0021);
}
