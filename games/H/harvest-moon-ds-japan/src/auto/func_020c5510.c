/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144c38();          /* extern */
M2C_UNK func_021459bc(); /* extern */
extern u8 data_021c4010;
extern u8 data_021c4014;
extern M2C_UNK data_021c4718;
extern M2C_UNK data_021c5318;

void func_020c5510(void) {
    if (data_021c4014 != 0) {
        func_02144c38(&data_021c5318, 0x200);
        func_021459bc(3, &data_021c5318, 0x05000000, 0x200);
        data_021c4014 = 0;
    }
    if (data_021c4010 == 0) {
        return;
    }
    func_02144c38(&data_021c4718, 0x200);
    func_021459bc(3, &data_021c4718, 0x05000400, 0x200);
    data_021c4010 = 0;
}
