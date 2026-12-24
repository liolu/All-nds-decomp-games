#include "m2c.h"

void func_020a1a48();
void func_020a1a0c();
void func_0208ac30();
s32 func_020bd614();
extern M2C_UNK data_020d9824;
extern M2C_UNK data_020d999c;
extern M2C_UNK data_020d9ad4;
extern M2C_UNK data_020d9b28;
extern s32 data_020f8a04;

void func_020b9d5c(void *arg0) {
    s32 temp_r0;

    if (data_020f8a04 == (s32) &data_020d999c) {
        func_020a1a48();
    }
    if (data_020f8a04 == (s32) &data_020d9b28) {
        func_020a1a0c();
    }
    if (data_020f8a04 == (s32) &data_020d9824) {
        func_020a1a48();
    }
    if (data_020f8a04 == (s32) &data_020d9ad4) {
        func_0208ac30(0x10, 0x14);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r0 != 0) {
        func_020bd614(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x1D7) = 1;
}
