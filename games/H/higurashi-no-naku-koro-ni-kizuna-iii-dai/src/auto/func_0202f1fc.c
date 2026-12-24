#include "m2c.h"

extern M2C_UNK data_021157a4;

void func_0202f1fc(void) {
    u8 var_ip;
    void *temp_r1;

    for (var_ip = 0; var_ip < 5U; var_ip += 1) {
        temp_r1                        = (M2C_UNK *) ((s8 *) &data_021157a4 + (var_ip << 6));
        M2C_FIELD(temp_r1, s8 *, 0x4E) = 2;
    }
    M2C_FIELD(&data_021157a4, s8 *, 0x10E) = 0;
}
