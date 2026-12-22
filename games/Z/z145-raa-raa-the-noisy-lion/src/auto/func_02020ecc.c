/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202122c(); /* extern */
extern u8 data_02070d94;
extern M2C_UNK data_02070dc8;
extern M2C_UNK data_02070dd4;
extern M2C_UNK func_02020f0c;

void func_02020ecc(void) {
    M2C_UNK *sp0;

    if (data_02070d94 == 0) {
        return;
    }
    sp0 = &data_02070dc8;
    func_0202122c(&data_02070dd4, &sp0, &func_02020f0c);
}
