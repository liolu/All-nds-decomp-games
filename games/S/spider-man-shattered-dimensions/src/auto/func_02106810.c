/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210d48c();         /* extern */
M2C_UNK func_0210eb28();              /* extern */
M2C_UNK func_0210fabc();              /* extern */
extern M2C_UNK data_02163d00;
extern M2C_UNK *data_02163d60;
extern M2C_UNK func_02106a24;

void func_02106810(void) {
    data_02163d60 = &data_02163d00;
    func_0210d48c(0, &data_02163d00, 0x60);
    func_0210eb28(&data_02163d00, 0x60);
    func_0210fabc(0xB, &func_02106a24);
}
