#include "m2c.h"

extern u8 data_020d61d4;

void func_02052eb0(void *arg0) {
    if (data_020d61d4 == 0xFF) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x30) = 0;
    }
}
