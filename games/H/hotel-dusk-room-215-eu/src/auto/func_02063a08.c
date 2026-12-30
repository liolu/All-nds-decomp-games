#include "m2c.h"

void func_020b56dc();
extern M2C_UNK data_021012b4;

void func_02063a08(void *arg0) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x16C);
    if (temp_r0 == 0) {
        func_020b56dc(&data_021012b4, 0, 5, 0);
        return;
    } else if (temp_r0 == 1) {
        func_020b56dc(&data_021012b4, 0, 3, 0);
        return;
    }
}
