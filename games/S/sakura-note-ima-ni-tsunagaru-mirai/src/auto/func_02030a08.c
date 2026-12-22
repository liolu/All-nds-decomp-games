#include "m2c.h"

M2C_UNK func_02030a24();                            /* extern */
extern M2C_UNK data_021b1abc;

void func_02030a08(void) {
    M2C_FIELD(&data_021b1abc, s32 *, 4) = 0;
    func_02030a24();
}
