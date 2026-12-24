#include "m2c.h"

M2C_UNK func_02010204();                            /* extern */
M2C_UNK func_02012b90(M2C_UNK *);                   /* extern */
extern M2C_UNK data_ov001_02053674;

void func_ov001_0204e7ac(void) {
    func_02012b90(&data_ov001_02053674);
    func_02010204();
}
