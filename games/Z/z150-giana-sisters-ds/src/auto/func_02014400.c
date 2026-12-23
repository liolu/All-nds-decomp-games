/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02018bf4();              /* extern */
M2C_UNK func_020193fc();         /* extern */
M2C_UNK func_0201ab1c();              /* extern */
extern M2C_UNK data_02063ba0;
extern M2C_UNK *data_02063c00;
extern M2C_UNK func_02014614;

void func_02014400(void) {
    data_02063c00 = &data_02063ba0;
    func_020193fc(0, &data_02063ba0, 0x60);
    func_0201ab1c(&data_02063ba0, 0x60);
    func_02018bf4(0xB, &func_02014614);
}
