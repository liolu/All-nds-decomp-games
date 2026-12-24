#include "m2c.h"

s32 func_020885f8(void **arg0) {
    void *temp_ip;

    temp_ip = *arg0;
    M2C_FIELD(temp_ip, M2C_UNK(**)(s32, s32, s32, s32, s32, s32, s32),
              4)(M2C_FIELD(temp_ip, s32 *, 8), M2C_FIELD(temp_ip, s32 *, 0xC), M2C_FIELD(temp_ip, s32 *, 0x10),
                 M2C_FIELD(temp_ip, s32 *, 0x14), M2C_FIELD(temp_ip, s32 *, 0x18), M2C_FIELD(temp_ip, s32 *, 0x1C),
                 M2C_FIELD(temp_ip, s32 *, 0x20));
    return 9;
}
