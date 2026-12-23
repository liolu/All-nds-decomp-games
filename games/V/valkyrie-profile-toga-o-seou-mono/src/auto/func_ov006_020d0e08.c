#include "m2c.h"

extern M2C_UNK data_020bcc00;

void func_ov006_020d0e08(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(&data_020bcc00, s32 *, 0xA60);
}
