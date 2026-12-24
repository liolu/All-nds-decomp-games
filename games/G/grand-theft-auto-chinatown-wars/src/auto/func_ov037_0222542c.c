/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b41cc();              /* extern */
M2C_UNK func_020b427c(); /* extern */
extern M2C_UNK data_021ec85c;
extern M2C_UNK data_ov037_02226990;
extern M2C_UNK data_ov037_02226e64;

void func_ov037_0222542c(void) {
    func_020b41cc(&data_021ec85c, 0x2EC);
    func_020b427c(&data_021ec85c, 0x52, 0x2F4, 1, &data_ov037_02226990, 0x17);
    func_020b427c(&data_021ec85c, 0x53, 0x2F5, 1, &data_ov037_02226e64, 0x3D);
}
