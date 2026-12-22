#include "m2c.h"

M2C_UNK func_020d4ac8();                     /* extern */
M2C_UNK func_020d895c();                            /* extern */
extern M2C_UNK data_02168f2c;

void func_020d898c(void) {
    if (M2C_FIELD(&data_02168f2c, s8 *, 8) != 0) {
        func_020d4ac8(8);
        return;
    }
    func_020d895c();
}
