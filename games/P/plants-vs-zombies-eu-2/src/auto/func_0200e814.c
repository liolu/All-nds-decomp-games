/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb5c0(); /* extern */
M2C_UNK func_02005440();          /* extern */
M2C_UNK func_02008ac8();          /* extern */
extern M2C_UNK data_021007c0;
extern M2C_UNK *data_02100820;
extern M2C_UNK func_0200eb08;

void func_0200e814(void) {
    data_02100820 = &data_021007c0;
    func_01ffb5c0(0, &data_021007c0, 0x60);
    func_02005440(&data_021007c0, 0x60);
    func_02008ac8(0xB, &func_0200eb08);
}
