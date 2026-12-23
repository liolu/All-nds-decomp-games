#include "m2c.h"

void func_ov006_020e57ec(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 0x10);
    M2C_FIELD(arg1, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
}
