#include "m2c.h"

M2C_UNK func_02010204();                            /* extern */
M2C_UNK func_02012b90(M2C_UNK *);                   /* extern */
extern M2C_UNK data_ov006_0204bfb0;

void func_ov006_0204af24(void) {
    func_02012b90(&data_ov006_0204bfb0);
    func_02010204();
}
