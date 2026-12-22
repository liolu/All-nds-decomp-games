#include "m2c.h"

M2C_UNK func_020844f8();                            /* extern */
M2C_UNK func_020bbb08();                            /* extern */
extern M2C_UNK data_02168f08;

void func_020d3628(void) {
    func_020bbb08();
    if (M2C_FIELD(&data_02168f08, u8 *, 4) == 0) {
        return;
    }
    func_020844f8();
}
