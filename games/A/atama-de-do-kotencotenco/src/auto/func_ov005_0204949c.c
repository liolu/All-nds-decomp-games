#include "m2c.h"

M2C_UNK func_02010204();                            /* extern */
M2C_UNK func_02012b90(M2C_UNK *);                   /* extern */
extern M2C_UNK data_ov005_02049ff4;

void func_ov005_0204949c(void) {
    func_02012b90(&data_ov005_02049ff4);
    func_02010204();
}
