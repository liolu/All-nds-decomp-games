/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021497b4();                                /* extern */
s32 func_02149800();                                /* extern */
M2C_UNK func_021498e8();                         /* extern */
M2C_UNK func_02149b74();                         /* extern */
M2C_UNK func_0214c7ec();          /* extern */
M2C_UNK func_0214d344(); /* extern */
extern u8 data_021eefb8;
extern u8 data_021eefbc;
extern M2C_UNK data_021efac8;
extern M2C_UNK data_021f06c8;

void func_020c9cd4(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    u8 var_r9;
    u8 var_r9_2;

    if (data_021eefbc != 0) {
        temp_r4 = func_02149800();
        func_0214c7ec(&data_021f06c8, 0x200);
        var_r9 = 0;
        do {
            func_0214d344(3, (M2C_UNK *) ((s8 *) &data_021f06c8 + (var_r9 << 5)), (var_r9 << 9) + 0x06894000, 0x20);
            var_r9 += 1;
        } while ((u32) var_r9 < 0x10U);
        data_021eefbc = 0;
        func_02149b74(temp_r4);
    }
    if (data_021eefb8 == 0) {
        return;
    }
    temp_r4_2 = func_021497b4();
    func_0214c7ec(&data_021efac8, 0x200);
    var_r9_2 = 0;
    do {
        func_0214d344(3, (M2C_UNK *) ((s8 *) &data_021efac8 + (var_r9_2 << 5)), (var_r9_2 << 9) + 0x0689C000, 0x20);
        var_r9_2 += 1;
    } while ((u32) var_r9_2 < 0x10U);
    data_021eefb8 = 0;
    func_021498e8(temp_r4_2);
}
