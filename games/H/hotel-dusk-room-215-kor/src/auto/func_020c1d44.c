#include "m2c.h"

M2C_UNK func_020c1858(s32, void *);

M2C_UNK func_020c193c(void *);

M2C_UNK func_020c1e04(void *);

M2C_UNK func_020c1ebc();

M2C_UNK func_020c1fc0();

M2C_UNK func_020c1ff4();

M2C_UNK func_020c2300(void *);

M2C_UNK func_020c31b4();

extern M2C_UNK data_021fa060;

void func_020c1d44(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_021fa060, void ***, 8);
    func_020c1fc0();
    func_020c2300(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020c1858(temp_r0, temp_r4);
    }
    func_020c193c(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020c1e04(temp_r4 + 0x9C);
    func_020c1ff4();
    func_020c1ebc();
    func_020c31b4();
}
