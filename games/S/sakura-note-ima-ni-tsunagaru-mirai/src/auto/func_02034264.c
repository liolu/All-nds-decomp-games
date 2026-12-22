#include "m2c.h"

M2C_UNK func_02033068(); /* extern */
extern M2C_UNK data_021b1ae4;
extern M2C_UNK data_021b1ae6;

void func_02034264(s16 arg0) {
    M2C_FIELD(&data_021b1ae4, s16 *, 2) = arg0;
    func_02033068(0xF, 0, &data_021b1ae6, 2);
}
