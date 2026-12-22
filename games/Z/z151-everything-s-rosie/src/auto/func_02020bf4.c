/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f54(); /* extern */
extern u8 data_0206d8f4;
extern M2C_UNK data_0206d928;
extern M2C_UNK data_0206d934;
extern M2C_UNK func_02020c34;

void func_02020bf4(void) {
    M2C_UNK *sp0;

    if (data_0206d8f4 == 0) {
        return;
    }
    sp0 = &data_0206d928;
    func_02020f54(&data_0206d934, &sp0, &func_02020c34);
}
