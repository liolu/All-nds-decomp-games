/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fc9e4();                      /* extern */
M2C_UNK func_02136e14();         /* extern */
extern M2C_UNK data_021f1f00;

void func_020fca90(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    func_02136e14(&data_021f1f00, 0, 0x1C);
    func_020fc9e4(arg0);
}
