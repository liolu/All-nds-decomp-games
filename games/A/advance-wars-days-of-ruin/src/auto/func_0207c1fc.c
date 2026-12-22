#include "m2c.h"

M2C_UNK func_02004b54();                            /* extern */
M2C_UNK func_02004cf0();                            /* extern */
M2C_UNK func_02004d3c();                            /* extern */
M2C_UNK func_02004ddc();                            /* extern */
M2C_UNK func_02007ef4(); /* extern */
M2C_UNK func_0207c780();          /* extern */
extern M2C_UNK data_02101468;
extern M2C_UNK data_02101488;

void func_0207c1fc(M2C_UNK arg0, M2C_UNK arg1) {
    func_02004b54();
    func_0207c780(&data_02101488, arg0);
    func_02004cf0();
    func_02004d3c();
    func_02007ef4(&data_02101468, arg1, 0x20);
    func_02004ddc();
}
