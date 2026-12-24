#include "m2c.h"

M2C_UNK func_0202fd54();                            /* extern */
M2C_UNK func_02032578();                            /* extern */
M2C_UNK func_0207b738();                     /* extern */
M2C_UNK func_02082068();                            /* extern */
extern M2C_UNK data_0210f2ac;
extern M2C_UNK func_0202e778;

void func_0202e980(void) {
    func_0202fd54();
    func_02032578();
    func_02082068();
    func_0207b738(0);
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0x10) = &func_0202e778;
}
