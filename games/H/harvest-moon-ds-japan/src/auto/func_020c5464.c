/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144c38();          /* extern */
M2C_UNK func_021459bc(); /* extern */
extern u8 data_021c3ffc;
extern u8 data_021c4000;
extern M2C_UNK data_021c4918;
extern M2C_UNK data_021c5518;

void func_020c5464(void) {
    if (data_021c3ffc != 0) {
        func_02144c38(&data_021c5518, 0x200);
        func_021459bc(3, &data_021c5518, 0x05000200, 0x200);
        data_021c3ffc = 0;
    }
    if (data_021c4000 == 0) {
        return;
    }
    func_02144c38(&data_021c4918, 0x200);
    func_021459bc(3, &data_021c4918, 0x05000600, 0x200);
    data_021c4000 = 0;
}
