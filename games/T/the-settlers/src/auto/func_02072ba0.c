#include "m2c.h"

M2C_UNK func_02083cc0();        /* extern */
extern M2C_UNK data_02084a5c;
extern M2C_UNK data_0208c5e8;
extern M2C_UNK data_020aecb8;
extern M2C_UNK data_020aecf4;

void func_02072ba0(void) {
    if (M2C_FIELD(&data_0208c5e8, u8 *, 0x2A) == 0) {
        return;
    }
    if (M2C_FIELD(&data_020aecb8, s32 *, 0xA0) != 0) {
        return;
    }
    func_02083cc0(&data_020aecf4, &data_02084a5c);
}
