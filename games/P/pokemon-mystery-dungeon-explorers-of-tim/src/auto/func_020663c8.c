#include "m2c.h"

M2C_UNK func_0206c624(); /* extern */

s32 func_020663c8(void *arg0) {
    s32 temp_ip;

    temp_ip = M2C_FIELD(arg0, s32 *, 8);
    func_0206c624(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x10), 0, M2C_FIELD(arg0, s32 *, 0xC) + temp_ip, temp_ip,
                  M2C_FIELD(arg0, s32 *, 4));
    return 0;
}
