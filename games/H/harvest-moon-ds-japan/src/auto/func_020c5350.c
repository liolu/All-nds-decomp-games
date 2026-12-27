/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02141b80();                                /* extern */
s32 func_02141bcc();                                /* extern */
M2C_UNK func_02141cb4();                         /* extern */
M2C_UNK func_02141f40();                         /* extern */
M2C_UNK func_02144c38();          /* extern */
M2C_UNK func_021459bc(); /* extern */
extern u8 data_021c4008;
extern u8 data_021c400c;
extern M2C_UNK data_021c4b18;
extern M2C_UNK data_021c5718;

void func_020c5350(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    u8 var_r9;
    u8 var_r9_2;

    if (data_021c400c != 0) {
        temp_r4 = func_02141bcc();
        func_02144c38(&data_021c5718, 0x200);
        var_r9 = 0;
        do {
            func_021459bc(3, (M2C_UNK *) ((s8 *) &data_021c5718 + (var_r9 << 5)), (var_r9 << 9) + 0x06894000, 0x20);
            var_r9 += 1;
        } while ((u32) var_r9 < 0x10U);
        data_021c400c = 0;
        func_02141f40(temp_r4);
    }
    if (data_021c4008 == 0) {
        return;
    }
    temp_r4_2 = func_02141b80();
    func_02144c38(&data_021c4b18, 0x200);
    var_r9_2 = 0;
    do {
        func_021459bc(3, (M2C_UNK *) ((s8 *) &data_021c4b18 + (var_r9_2 << 5)), (var_r9_2 << 9) + 0x0689C000, 0x20);
        var_r9_2 += 1;
    } while ((u32) var_r9_2 < 0x10U);
    data_021c4008 = 0;
    func_02141cb4(temp_r4_2);
}
