/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0213fc74();                                /* extern */
s32 func_0213fcc4();                                /* extern */
M2C_UNK func_0213fd44();                         /* extern */
M2C_UNK func_0213ffa4();                         /* extern */
M2C_UNK func_02142d54();          /* extern */
M2C_UNK func_02143b2c(); /* extern */
extern u8 data_021c240c;
extern u8 data_021c2410;
extern M2C_UNK data_021c3d18;
extern M2C_UNK data_021c5d18;

void func_020c3f90(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    if (data_021c240c != 0) {
        temp_r4 = func_0213fcc4();
        func_02142d54(&data_021c3d18, 0x1000);
        func_02143b2c(3, &data_021c3d18, 0x06890000, 0x1000);
        data_021c240c = 0;
        func_0213ffa4(temp_r4);
    }
    if (data_021c2410 == 0) {
        return;
    }
    temp_r4_2 = func_0213fc74();
    func_02142d54(&data_021c5d18, 0x1000);
    func_02143b2c(3, &data_021c5d18, 0x068A0000, 0x1000);
    data_021c2410 = 0;
    func_0213fd44(temp_r4_2);
}
