/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cd254();                 /* extern */
M2C_UNK func_020cd338();                      /* extern */
M2C_UNK func_020cd724();                      /* extern */
M2C_UNK func_020cd7dc();                            /* extern */
M2C_UNK func_020cd98c();                            /* extern */
M2C_UNK func_020cd9c0();                            /* extern */
M2C_UNK func_020cde0c();                      /* extern */
M2C_UNK func_020cecb4();                            /* extern */
extern M2C_UNK data_02115964;

void func_020cd678(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_02115964, void ***, 8);
    func_020cd98c();
    func_020cde0c(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020cd254(temp_r0, temp_r4);
    }
    func_020cd338(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020cd724(temp_r4 + 0x9C);
    func_020cd9c0();
    func_020cd7dc();
    func_020cecb4();
}
