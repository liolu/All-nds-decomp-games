#include "m2c.h"

M2C_UNK func_02030c58();                            /* extern */
extern M2C_UNK data_021b1e6c;

void func_02030d20(s16 arg0) {
    M2C_FIELD(&data_021b1e6c, s16 *, 0xA) = arg0;
    func_02030c58();
}
