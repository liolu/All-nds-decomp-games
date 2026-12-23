/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02012494();              /* extern */
M2C_UNK func_02013748();              /* extern */
M2C_UNK func_02014d18();         /* extern */
extern M2C_UNK data_02136f80;
extern M2C_UNK *data_02136fe0;
extern M2C_UNK func_0201b058;

void func_0201ae44(void) {
    data_02136fe0 = &data_02136f80;
    func_02014d18(0, &data_02136f80, 0x60);
    func_02013748(&data_02136f80, 0x60);
    func_02012494(0xB, &func_0201b058);
}
