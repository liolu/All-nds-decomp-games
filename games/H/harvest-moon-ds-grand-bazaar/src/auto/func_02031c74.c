#include "m2c.h"

s32 func_0205dcfc();                                /* extern */
s32 func_0205dd58();                                /* extern */
M2C_UNK func_020f15d4();                            /* extern */
M2C_UNK func_020f6e3c(); /* extern */
M2C_UNK func_020f74b0(); /* extern */
extern M2C_UNK data_02146414;
extern M2C_UNK data_0214641c;
extern M2C_UNK data_0214642c;
extern M2C_UNK data_02259384;
extern M2C_UNK data_02259760;
extern M2C_UNK func_02082500;

void func_02031c74(void) {
    s32 temp_r4;

    func_020f15d4();
    temp_r4 = func_0205dcfc();
    func_020f6e3c(&data_02259760, temp_r4, 0x2D0E, &data_0214641c, &data_0214642c, 0, 0, func_0205dd58(), 0x1E);
    func_020f74b0(&data_02146414, 0, &func_02082500, 0);
    M2C_FIELD(&data_02259384, s32 *, 0x260) = 5;
}
