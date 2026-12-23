/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202e8d8(); /* extern */
M2C_UNK func_0202f4a4();                            /* extern */
M2C_UNK func_0202f598();                    /* extern */
M2C_UNK func_02030428();                            /* extern */
M2C_UNK func_020342c8();                         /* extern */
M2C_UNK func_020342f0();                         /* extern */
M2C_UNK func_02034324();                         /* extern */
M2C_UNK func_02034348();                         /* extern */
extern M2C_UNK data_020dc608;
extern M2C_UNK data_020f1014;
extern M2C_UNK data_020f1094;

void func_02034174(void) {
    func_02030428();
    M2C_FIELD(&data_020f1094, s32 *, 0x30) = 1;
    func_0202e8d8(&data_020f1014, &data_020dc608, 0, 0);
    func_0202f4a4();
    func_020342c8(0x7F);
    func_020342f0(0x7F);
    func_02034324(0x7F);
    func_02034348(0x7F);
    func_0202f598(0xA, 2);
}
