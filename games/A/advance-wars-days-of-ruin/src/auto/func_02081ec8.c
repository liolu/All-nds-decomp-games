#include "m2c.h"

M2C_UNK func_02081da0();                            /* extern */
M2C_UNK func_020e5740();                            /* extern */

void func_02081ec8(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x56) != 0) {
        func_02081da0();
    }
    func_020e5740();
}
