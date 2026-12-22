#include "m2c.h"

extern void *data_020a87a4;

void func_02042c30(void *arg0) {
    M2C_FIELD(data_020a87a4, u8 *, 0x24) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(data_020a87a4, u8 *, 0x25) = (u8) M2C_FIELD(arg0, u8 *, 1);
}
