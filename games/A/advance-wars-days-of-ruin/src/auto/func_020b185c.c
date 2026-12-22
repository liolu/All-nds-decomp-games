#include "m2c.h"

M2C_UNK func_01ff9e00();                            /* extern */
M2C_UNK func_02077a7c();                            /* extern */
M2C_UNK func_0207b84c();                            /* extern */
M2C_UNK func_02082700();                            /* extern */
M2C_UNK func_02091cd0();                            /* extern */
M2C_UNK func_020aca8c();                     /* extern */
M2C_UNK func_020b172c();                            /* extern */
M2C_UNK func_020b179c();                            /* extern */
M2C_UNK func_020b17dc();                            /* extern */
extern void *data_027e0058;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_020b185c(void) {
    M2C_UNK (*temp_r0)();
    M2C_UNK (*temp_r0_2)();
    s32 temp_r4;

    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c8;
    func_020aca8c(3);
    func_0207b84c();
    func_02077a7c();
    func_02082700();
    temp_r0 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x1C);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_02091cd0();
    temp_r0_2 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x54);
    if (temp_r0_2 != NULL) {
        temp_r0_2();
    }
    func_020b172c();
    func_020b179c();
    func_020b17dc();
    func_01ff9e00();
    data_027e01d8 = temp_r4;
}
