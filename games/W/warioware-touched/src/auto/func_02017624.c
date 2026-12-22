/* compiler: 1.2/base */
#include "m2c.h"

void func_02017624(s32 arg0, void *arg1, void *arg2) {
    void *temp_ip;

    temp_ip = M2C_FIELD(arg1, void **, 0xC);
    M2C_FIELD(arg2, s32 *, 0) =
        (s32) ((M2C_FIELD(temp_ip, u8 *, 0) - M2C_FIELD(temp_ip, u8 *, 2)) - M2C_FIELD(temp_ip, u8 *, 3));
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(temp_ip, u8 *, 1);
}
