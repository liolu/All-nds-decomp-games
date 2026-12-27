/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02141b58();                                /* extern */
s32 func_02141ba8();                                /* extern */
M2C_UNK func_02141c28();                         /* extern */
M2C_UNK func_02141e88();                         /* extern */
M2C_UNK func_02144c38();          /* extern */
M2C_UNK func_021459bc(); /* extern */
extern u8 data_021c3ff8;
extern u8 data_021c4004;
extern M2C_UNK data_021c5918;
extern M2C_UNK data_021c7918;

void func_020c5290(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    if (data_021c3ff8 != 0) {
        temp_r4 = func_02141ba8();
        func_02144c38(&data_021c5918, 0x1000);
        func_021459bc(3, &data_021c5918, 0x06890000, 0x1000);
        data_021c3ff8 = 0;
        func_02141e88(temp_r4);
    }
    if (data_021c4004 == 0) {
        return;
    }
    temp_r4_2 = func_02141b58();
    func_02144c38(&data_021c7918, 0x1000);
    func_021459bc(3, &data_021c7918, 0x068A0000, 0x1000);
    data_021c4004 = 0;
    func_02141c28(temp_r4_2);
}
