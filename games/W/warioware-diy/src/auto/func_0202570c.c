/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
extern void **data_021a2b38;

void func_0202570c(s32 arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = *data_021a2b38;
    if (temp_r4 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r4, u8 *, 0xFDE) != 0) {
        return;
    }
    if (M2C_FIELD(temp_r4, u8 *, 0xFDD) == 0) {
        return;
    }
    if (temp_r4 == NULL) {
        func_02020b8c(0x1BDC);
    }
    if (M2C_FIELD(temp_r4, u8 *, 0) == 0) {
        func_02020b8c(0x1BDD);
    }
    if (M2C_FIELD(temp_r4, u8 *, 0xFDD) == 0) {
        func_02020b8c(0x1BDE);
    }
    if (M2C_FIELD(temp_r4, u8 *, 0xFDE) != 0) {
        func_02020b8c(0x1BDF);
    }
    M2C_FIELD(temp_r4, u8 *, 0xFDE)  = 1U;
    M2C_FIELD(temp_r4, s32 *, 0xFE0) = arg0;
    M2C_FIELD(temp_r4, s32 *, 0xFE4) = arg1;
}
