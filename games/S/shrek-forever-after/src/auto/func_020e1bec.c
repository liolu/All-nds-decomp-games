/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020e9f8c();         /* extern */
M2C_UNK func_020ebe9c();              /* extern */
M2C_UNK func_020ed220();              /* extern */
extern M2C_UNK data_0214b560;
extern M2C_UNK *data_0214b5c0;
extern M2C_UNK func_020e1e10;

void func_020e1bec(void) {
    data_0214b5c0 = &data_0214b560;
    func_020e9f8c(0, &data_0214b560, 0x60);
    func_020ebe9c(&data_0214b560, 0x60);
    func_020ed220(0xB, &func_020e1e10);
}
