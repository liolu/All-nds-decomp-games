/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005a00();          /* extern */
M2C_UNK func_02007854(); /* extern */
M2C_UNK func_020089b0();          /* extern */
extern M2C_UNK data_0207c0a0;
extern M2C_UNK *data_0207c100;
extern M2C_UNK func_0200d5fc;

void func_0200d308(void) {
    data_0207c100 = &data_0207c0a0;
    func_02007854(0, &data_0207c0a0, 0x60);
    func_02005a00(&data_0207c0a0, 0x60);
    func_020089b0(0xB, &func_0200d5fc);
}
