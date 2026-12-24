#include "m2c.h"

M2C_UNK func_0208d1ac();                            /* extern */
s32 func_020997d0();                                /* extern */
extern M2C_UNK data_02245374;

void func_020c108c(void) {
    s16 var_ip;

    func_0208d1ac();
    if (func_020997d0() != 0) {
        var_ip = 0x58;
    } else {
        var_ip = 0x18;
    }
    M2C_FIELD(M2C_FIELD(&data_02245374, void **, 0x54), s16 *, 0x14) = var_ip;
    M2C_FIELD(M2C_FIELD(&data_02245374, void **, 0x54), s16 *, 0x16) = 0;
    M2C_FIELD(M2C_FIELD(&data_02245374, void **, 0x54), s16 *, 0x18) = 0x900;
}
