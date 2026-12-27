/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214978c();                                /* extern */
s32 func_021497dc();                                /* extern */
M2C_UNK func_0214985c();                         /* extern */
M2C_UNK func_02149abc();                         /* extern */
M2C_UNK func_0214c7ec();          /* extern */
M2C_UNK func_0214d344(); /* extern */
extern u8 data_021eefa8;
extern u8 data_021eefb4;
extern M2C_UNK data_021f08c8;
extern M2C_UNK data_021f28c8;

void func_020c9c14(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    if (data_021eefa8 != 0) {
        temp_r4 = func_021497dc();
        func_0214c7ec(&data_021f08c8, 0x1000);
        func_0214d344(3, &data_021f08c8, 0x06890000, 0x1000);
        data_021eefa8 = 0;
        func_02149abc(temp_r4);
    }
    if (data_021eefb4 == 0) {
        return;
    }
    temp_r4_2 = func_0214978c();
    func_0214c7ec(&data_021f28c8, 0x1000);
    func_0214d344(3, &data_021f28c8, 0x068A0000, 0x1000);
    data_021eefb4 = 0;
    func_0214985c(temp_r4_2);
}
