#include "m2c.h"

extern u8 data_020d6244;

void func_0205eef8(void *arg0) {
    if (data_020d6244 == 0xFF) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x28) = 0;
    }
}
