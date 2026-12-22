/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
extern void **data_021a2b38;

void func_020257b8(void) {
    void *temp_r4;

    temp_r4 = *data_021a2b38;
    if (temp_r4 == NULL) {
        func_02020b8c(0x1BF0);
    }
    if (M2C_FIELD(temp_r4, u8 *, 0) == 0) {
        func_02020b8c(0x1BF1);
    }
    if (M2C_FIELD(temp_r4, u8 *, 0xFE8) == 0) {
        func_02020b8c(0x1BF2);
    }
    if (M2C_FIELD(temp_r4, u8 *, 0xFE9) != 0) {
        func_02020b8c(0x1BF3);
    }
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, u8 *, 0xFE9) = 1U;
    }
}
