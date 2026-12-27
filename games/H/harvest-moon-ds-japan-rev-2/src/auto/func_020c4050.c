/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0213fc9c();                                /* extern */
s32 func_0213fce8();                                /* extern */
M2C_UNK func_0213fdd0();                         /* extern */
M2C_UNK func_0214005c();                         /* extern */
M2C_UNK func_02142d54();          /* extern */
M2C_UNK func_02143b2c(); /* extern */
extern u8 data_021c23fc;
extern u8 data_021c2408;
extern M2C_UNK data_021c2f18;
extern M2C_UNK data_021c3b18;

void func_020c4050(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    u8 var_r9;
    u8 var_r9_2;

    if (data_021c23fc != 0) {
        temp_r4 = func_0213fce8();
        func_02142d54(&data_021c3b18, 0x200);
        var_r9 = 0;
        do {
            func_02143b2c(3, (M2C_UNK *) ((s8 *) &data_021c3b18 + (var_r9 << 5)), (var_r9 << 9) + 0x06894000, 0x20);
            var_r9 += 1;
        } while ((u32) var_r9 < 0x10U);
        data_021c23fc = 0;
        func_0214005c(temp_r4);
    }
    if (data_021c2408 == 0) {
        return;
    }
    temp_r4_2 = func_0213fc9c();
    func_02142d54(&data_021c2f18, 0x200);
    var_r9_2 = 0;
    do {
        func_02143b2c(3, (M2C_UNK *) ((s8 *) &data_021c2f18 + (var_r9_2 << 5)), (var_r9_2 << 9) + 0x0689C000, 0x20);
        var_r9_2 += 1;
    } while ((u32) var_r9_2 < 0x10U);
    data_021c2408 = 0;
    func_0213fdd0(temp_r4_2);
}
