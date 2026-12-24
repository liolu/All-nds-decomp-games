#include "m2c.h"

extern u8 data_020d6174;

void func_02045710(void *arg0) {
    if (data_020d6174 == 0xFF) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x28) = 0;
    }
}
