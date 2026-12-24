#include "m2c.h"

M2C_UNK func_020315bc();                            /* extern */
M2C_UNK func_02033548();                            /* extern */
M2C_UNK func_0207e398(); /* extern */
M2C_UNK func_02085914();                     /* extern */
extern M2C_UNK data_0210f2ac;
extern M2C_UNK func_0202e73c;

void func_0202e9e0(void) {
    func_02085914(1);
    func_020315bc();
    func_02033548();
    func_0207e398(0, 1, 2, 3);
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0x10) = &func_0202e73c;
}
