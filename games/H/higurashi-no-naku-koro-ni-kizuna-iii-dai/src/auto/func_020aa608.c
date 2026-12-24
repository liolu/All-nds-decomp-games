#include "m2c.h"

M2C_UNK func_0208aff0(); /* extern */
extern M2C_UNK data_0210f2ac;
extern M2C_UNK func_0202e73c;
extern M2C_UNK func_0208c400;

s32 func_020aa608(void) {
    func_0208aff0(3, 0, 0, 0, 0, 0, 0, 0, 0, 7, 6, 4, 5, 2, 4, 0, 1, 0, 0x80, 3, 2, 0x120);
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0xC)  = &func_0208c400;
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0x10) = &func_0202e73c;
    return 1;
}
